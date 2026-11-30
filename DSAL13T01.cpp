#include<iostream>
#include<vector>
using namespace std;
class Graph 
{
    int V;
    vector<pair<int, int> >adj[100];
public:
    Graph(int vertices) 
	{	
        V=vertices;
    }
    void addEdge(int u,int v,int weight) 
	{
        adj[u].push_back(make_pair(v,weight));
    }
    void display() 
	{
        for(int i=0;i<V;i++) 
		{
            cout<<i<<" -> ";
            for(int j=0;j<adj[i].size();j++) 
			{
                cout<<"("<<adj[i][j].first<<", weight: "<<adj[i][j].second<<") ";
            }
            cout<<endl;
        }
    }
};
int main() 
{
    Graph g(4);
    g.addEdge(0,1,5);
    g.addEdge(0,2,10);
    g.addEdge(1,3,15);
    g.display();
    return 0;
}

