#include <iostream>
#include <queue>
#include <vector>
#include <list>
#include <stack>

using namespace std;
//DIJIKSTRA ALGORITJUM
/*
class edge
{
public:
    int v;
    int wt;

    edge(int v,int wt)
    {
        this->v=v;
        this->wt=wt;
    }
};

void dikjistra(int src,vector<vector<edge>> graph,int V)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    vector<int>dist (V,INT_MAX);
    pq.push(make_pair(0,src));

    dist[src]=0;

    while(pq.size()>0)
    {
        int u=pq.top().second;

        pq.pop();

        vector<edge> edges=graph[u];

        for(edge e:edges)
        {
            if(dist[e.v]>dist[u]+e.wt)
            {
                dist[e.v]=dist[u]+e.wt;

                pq.push(make_pair(dist[e.v],e.v));
            }
        }
    }

    for(int d:dist)
    {
        cout<<d<<" ";
    }
    cout<<endl;
}

int main()
{

    int V=6;
    vector<vector<edge>> graph(V);

    graph[0].push_back(edge(1,2));
    graph[0].push_back(edge(2,4));

    graph[1].push_back(edge(2,1));
    graph[1].push_back(edge(3,7));

    graph[2].push_back(edge(4,3));

    graph[3].push_back(edge(5,1));

    graph[4].push_back(edge(3,2));
    graph[4].push_back(edge(2,5));

    dikjistra(0,graph,V);



    return 0;
}

*/


// PRIMS ALOGORITHUM FOR SPANING TREE

class graph
{

    int V;
    list<pair<int,int>>* l;
    bool isundir;

public:
    graph(int v,bool isundir=true)
    {
        this->V=v;
        l=new list<pair<int,int>>[V];
        this->isundir=isundir;
    }

    void addedge(int u,int v,int wt)
    {
        l[u].push_back(make_pair(v,wt));

        if(isundir)
        {
            l[v].push_back(make_pair(u,wt));
        }
    }

    void primsalgo(int src)
    {
        priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> pq;

        vector<bool> mst(V,false);

        pq.push(make_pair(0,src));

        int ans=0;

        while(pq.size()>0)
        {
            int u=pq.top().second;
            int wt=pq.top().first;
            cout<<wt<<" "<<u<<endl;
            pq.pop();

            if(!mst[u])
            {
                mst[u]=true;
                ans+=wt;
                list<pair<int,int>> neighbours=l[u];
                for(pair<int,int> pa:neighbours)
                {
                    int v=pa.first;
                    int currwt=pa.second;
                    pq.push(make_pair(currwt,v));
                }
            }

        }

        cout<<"final spining tree "<<ans<<endl;
    }
};



int main()
{

    graph gra(4);
    gra.addedge(0,1,10);
    gra.addedge(0,2,15);
    gra.addedge(0,3,30);
    gra.addedge(1,3,40);
    gra.addedge(2,3,50);
    gra.primsalgo(0);

    return 0;
}



//BELLMAN FORD
// bellmanford are not work for negative weight cycles
// 0 -1   1 -2
//     2 -3
//this typr of graph
//perform this operation for v-1 time

/*
class Graph
{

public:
    int v;
    int wt;

    Graph(int v,int wt)
    {
        this->v=v;
        this->wt=wt;
    }

};

void bellmanford(vector<vector<Graph>> edge,int V,int  src)
{
    vector<int> dist(V,INT_MAX);
    dist[src]=0;

    for(int i=0; i<V-1; i++)
    {
        for(int u=0; u<V; u++)
        {
            for(Graph e:edge[u])
            {
                if(dist[e.v]>dist[u]+e.wt)
                {
                    dist[e.v]=dist[u]+e.wt;

                }

            }

        }
    }

    for(int i=0; i<V; i++)
    {
        cout<<dist[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int V=5;
    vector<vector<Graph>> graph(V);

    graph[0].push_back(Graph(1,2));
    graph[0].push_back(Graph(2,4));

    graph[1].push_back(Graph(2,-4));

    graph[2].push_back(Graph(3,2));

    graph[3].push_back(Graph(4,4));

    graph[4].push_back(Graph(1,-1));
    bellmanford(graph,V,0);

    return 0;
}

*/

//disjoint set
/*
class Disjoint
{
public:
    int n;

    vector<int>par;
    vector<int>ranks;

    Disjoint(int n)
    {
        this->n=n;
        for(int i=0; i<n; i++)
        {
            par[i]=i;
            ranks[i]=0;
        }
    }

    int finds(int x)
    {
        if(par[x]==x)
        {
            return x;

        }
        return  finds(x);
    }

    int unoinbyrank(int a,int b)
    {
        int parA=finds(a);
        int parB=finds(b);

        if(parA[a]==parB[b])
        {
            par[parB]=parA;
        }
        else if(parA[a]>parB[b])
        {

        }
        else
        {
        }
    }
};

int main()
{
    Disjoint dj(6);
    dj.unionbyrank(0,2);
    cout<<dj.find(2)<<endl;
    dj.unionbyrank(0,3);
    dj.unionbyrank(2,5);
    dj.unionbyrank(1,3);
    cout<<dj.find(2)<<endl;
    dj.unionbyrank(0,4);

    return 0;
}
*/
