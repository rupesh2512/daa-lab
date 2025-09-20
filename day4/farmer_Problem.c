#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct State {
    int farmer, wolf, goat, cabbage;
    struct State *parent;
} State;

int is_safe(State *s) {
    if ((s->wolf == s->goat) && (s->farmer != s->wolf)) return 0;
    if ((s->goat == s->cabbage) && (s->farmer != s->goat)) return 0;
    return 1;
}

int is_goal(State *s) {
    return (s->farmer == 1 && s->wolf == 1 && s->goat == 1 && s->cabbage == 1);
}

void print_state(State *s) {
    printf("Farmer: %s, Wolf: %s, Goat: %s, Cabbage: %s\n",
           s->farmer ? "Right" : "Left",
           s->wolf ? "Right" : "Left",
           s->goat ? "Right" : "Left",
           s->cabbage ? "Right" : "Left");
}

State *new_state(int f, int w, int g, int c, State *parent) {
    State *s = (State *)malloc(sizeof(State));
    s->farmer = f;
    s->wolf = w; 
    s->goat = g; 
    s->cabbage = c;
    s->parent = parent;
    return s;
}

int visited[16]; 

int encode(State *s) {
    return (s->farmer<<3) | (s->wolf<<2) | (s->goat<<1) | s->cabbage;
}

void bfs() {
    State *queue[100];
    int front = 0, rear = 0;

    State *start = new_state(0,0,0,0,NULL);
    queue[rear++] = start;
    visited[encode(start)] = 1;

    while (front < rear) {
        State *current = queue[front++];

        if (is_goal(current)) {
            printf("Goal reached!\n");
            State *path[100];
            int idx = 0;
            while (current) {
                path[idx++] = current;
                current = current->parent;
            }
            for (int i = idx-1; i >= 0; i--)
                print_state(path[i]);
            return;
        }

        int f = current->farmer, w = current->wolf, g = current->goat, c = current->cabbage;

        // Farmer alone
        State *next = new_state(!f, w, g, c, current);
        if (is_safe(next) && !visited[encode(next)]) {
            visited[encode(next)] = 1;
            queue[rear++] = next;
        } else free(next);

        // Farmer with wolf
        if (f == w) {
            next = new_state(!f, !w, g, c, current);
            if (is_safe(next) && !visited[encode(next)]) {
                visited[encode(next)] = 1;
                queue[rear++] = next;
            } else free(next);
        }

        // Farmer with goat
        if (f == g) {
            next = new_state(!f, w, !g, c, current);
            if (is_safe(next) && !visited[encode(next)]) {
                visited[encode(next)] = 1;
                queue[rear++] = next;
            } else free(next);
        }

        // Farmer with cabbage
        if (f == c) {
            next = new_state(!f, w, g, !c, current);
            if (is_safe(next) && !visited[encode(next)]) {
                visited[encode(next)] = 1;
                queue[rear++] = next;
            } else free(next);
        }
    }

    printf("No solution found.\n");
}

int main() {
    printf("Solving the Farmer-Wolf-Goat-Cabbage Problem:\n");
    bfs();
    return 0;
}
