#include<iostream>
#include<vector>
using namespace std;
class Graph {
    int V;
    vector<int>adj[10];
public:
    Graph(int v) 
	{
        V=v;
    }
    void addEdge(int u,int v) 
	{
        adj[u].push_back(v);
    }
    void display() 
	{
        for(int i=0;i<V;i++) 
		{
            cout<<i<<" -> ";
            for(int j=0;j<adj[i].size();j++) 
			{
                cout<<adj[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};
int main() 
{
    Graph g(3);
    g.addEdge(0,1);
    g.addEdge(0,1);
    g.addEdge(0,1);
    g.addEdge(0,0);
    g.addEdge(1,2);
    cout<<"Airline Routes:"<<endl;
    g.display();
    return 0;
}
