class Node():
    def __init__ (self , data , ni):
        self.data = data
        self.ni = ni

a = [23 , 42 , 91 , 18 ,  26 ,  54 ,  67 ,  72]



node = [
    Node(23 , 4),
    Node(42 , 5),
    Node(91 , -1),
    Node(18 , 0),
    Node(26 , 1),
     Node(54 , 6),
       Node(67 , 7),
      Node(72,2)
]
si = 3

i = si

while i != -1:
    print(node[i].data)
    i = node[i].ni


