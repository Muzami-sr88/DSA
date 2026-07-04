#include <iostream>
#include <queue>
#include <vector>
#include <list>
using namespace std;

class Graph
{
    int v;
    list<int>* l;

public:

    Graph(int v)
    {
        this->v=v;

        l=new list<int>[v];
    }

    void addedge(int u,int v)
    {
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void prints()
    {
        for(int u=0; u<v; u++)
        {

            list<int>neigbours=l[u];
            cout<<u<<" : ";
            for(int v:neigbours)
            {

                cout<<v<<" ";
            }
            cout<<endl;
        }
    }

    bool undirCycleHelper(int src,int par,vector<bool> &vec)
    {
        vec[src]=true;
        list<int> neigbours=l[src];

        for(int v:neigbours)
        {
            if(!vec[v])
            {
                if(undirCycleHelper(v,src,vec))
                {
                    return true;
                }

            }
            else
            {
                if(v!=par)
                {
                    return true;
                }
            }
        }

        return false;
    }


    bool isCycleUndir()
    {
        vector<bool> vec(v,false);
        return undirCycleHelper(0,-1,vec);
    }

};


int main()
{
    int v=5;
    Graph graph(v);

    graph.addedge(0,1);
    graph.addedge(0,2);
    graph.addedge(0,3);
    graph.addedge(1,2);
    graph.addedge(3,4);



    cout<<graph.isCycleUndir()<<endl;


    return 0;
}
