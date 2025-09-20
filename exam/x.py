from graphviz import Digraph

# Context Diagram
context = Digraph("Context_Diagram", format="png")
context.attr(rankdir="LR", size="8")

# External Entities
entities = ["Customer", "Sales Clerk", "Manager", "Owner", "Publisher"]
for e in entities:
    context.node(e, shape="rectangle")

# System
context.node("BAS", shape="circle", style="filled", fillcolor="lightblue")

# Connections
context.edge("Customer", "BAS", "Book Query, Book Details, Email")
context.edge("BAS", "Customer", "Availability Info / Notification")

context.edge("Sales Clerk", "BAS", "ISBN Numbers")
context.edge("BAS", "Sales Clerk", "Sales Receipt")

context.edge("Manager", "BAS", "View Requests")
context.edge("BAS", "Manager", "Demand Reports")

context.edge("Owner", "BAS", "Commands, Date Range")
context.edge("BAS", "Owner", "Sales Stats, Procurement List")

context.edge("Publisher", "BAS", "Supply Details")
context.edge("BAS", "Publisher", "Procurement Orders")

context.render("/mnt/data/context_diagram", cleanup=True)
"/mnt/data/context_diagram.png"
