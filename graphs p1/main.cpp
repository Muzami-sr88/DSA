#include <iostream>
#include <queue>
#include <vector>
#include <list>
using namespace std;

class Graph
{
    int v;
    //list<pair<int,int>>* l;
    list<int>* l;
public:
    Graph(int v)
    {
        this->v=v;
        // l=new list<pair<int,int>>[v];
        l=new list<int>[v];
    }
    // void addedge(int u,int v,int data) for weighted

    void addedge(int u,int v)
    {
        //l[u].push_back(make_pair(v,data));
        // l[v].push_back(make_pair(u,data));

        l[u].push_back(v);
        l[v].push_back(u);
    }


    void prints()
    {
        for(int u=0; u<v; u++)
        {

            //list<pair<int,int>>neigbours=l[u];

            list<int>neigbours=l[u];
            cout<<u<<" : ";

            // for(auto v:neigbours) //for pair

            for(int v:neigbours)
            {
                //cout<<"("<<v.first<<" "<<v.second<<")"<<" ";
                cout<<v<<" ";
            }
            cout<<endl;
        }
    }



    void bfshelper(int st,vector<bool> &vt)
    {

        queue<int>q;
        vector<bool>visited(v,false);
        q.push(st);
        visited[st]=true;

        while(q.size()>0)
        {
            int u=q.front();

            q.pop();
            cout<<u<<" ";
            list<int>neigbours=l[u];
            for(int v:neigbours)
            {
                if(!visited[v])
                {

                    visited[v]=true;
                    q.push(v);
                }
            }

        }

        cout<<endl;
    }

    void dfshelper(int u,vector<bool> &vis)
    {
        vis[u]=true;
        cout<<u<<" ";
        list<int> neighbours=l[u];

        for(int v:neighbours)
        {
            if(!vis[v])
            {
                dfshelper(v,vis);
            }
        }
    }






    /*  void dfs()
      {
          vector<bool>vis(7,false);
          dfshelper(0,vis);
          cout<<endl;
      }
    */

//for disconnected graphs
// for bfs

    void bfs()
    {
        vector<bool> vis(v,false);
        for(int i=0; i<v; i++)
        {
            if(!vis[i])
            {
                bfshelper(i,vis);
            }
        }

        cout<<endl;
    }




    void dfs()
    {
        vector<bool> vis(v,false);
        for(int i=0; i<v; i++)
        {
            if(!vis[i])
            {
                dfshelper(i,vis);
            }
        }

        cout<<endl;
    }



    bool pathhelper(int src,int dest,vector<bool> &vis)
    {
        if(src==dest)
        {
            return true;
        }
        vis[src]=true;

        list<int>neighbours=l[src];

        for(int v:neighbours)
        {
            if(!vis[v])
            {
                if(pathhelper(v,dest,vis))
                {
                    return true;
                }
            }
        }

        return false;
    }

    bool haspath(int src,int dest)
    {
        vector<bool>vis(v,false);
        return  pathhelper(src,dest,vis);
    }
};

int main()
{
    /* Graph graph(5);
     graph.addedge(0,1);
     graph.addedge(1,2);
     graph.addedge(1,3);

     graph.addedge(2,3);
     graph.addedge(2,4);


     graph.prints();



     */
    /* Graph graph(7);
     graph.addedge(0,1);
     graph.addedge(0,2);
     graph.addedge(1,3);

     graph.addedge(2,4);
     graph.addedge(3,4);
     graph.addedge(3,5);

     graph.addedge(4,5);
     graph.addedge(5,6);
     graph.dfs();
    */
    //  */
    //graph.bfs();
//    graph.dfs();


    // cout <<graph.haspath(5,6);
    //cout <<graph.prints();


    //for disconnected graphs

    Graph graph(8);
    graph.addedge(0,2);
    graph.addedge(2,5);
    graph.addedge(1,6);

    graph.addedge(6,4);
    graph.addedge(4,9);
    graph.addedge(4,3);

    graph.addedge(3,8);
    graph.addedge(3,7);

    //graph.dfs();

    graph.prints();

    cout<<"d";




    return 0;
}
