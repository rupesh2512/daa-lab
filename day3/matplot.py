import matplotlib.pyplot as plt
import networkx as nx

# Define the FP-tree as edges (parent -> child, count)
edges = [
    ("ROOT","a6"),("ROOT","b2"),
    ("a6","b4"),("a6","c1"),("a6","d1"),
    ("b4","c2"),("b4","d1"),
    ("c2","d1"),
    ("d1","e1"),
    ("c1","d1b"),
    ("d1b","e1b"),
    ("b2","c2b"),
    ("c2b","d1c"),
    ("d1c","e1c")
]

G = nx.DiGraph()
G.add_edges_from(edges)

# Position nodes hierarchically
pos = nx.nx_agraph.graphviz_layout(G, prog="dot")

plt.figure(figsize=(10,7))
nx.draw(G, pos, with_labels=True, node_size=2500, node_color="lightblue", font_size=8, font_weight="bold")
plt.title("Final FP-Tree")
plt.show()
