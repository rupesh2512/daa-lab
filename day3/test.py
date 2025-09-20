import networkx as nx

G = nx.Graph()
G.add_edges_from([(1,2),(2,3)])
print("Nodes:", G.nodes())
print("Edges:", G.edges())
