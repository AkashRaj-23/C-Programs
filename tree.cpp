#include<iostream>
using namespace std;
class tree
{
	struct node 
	{
		int data;
		node *left,*right;
	}*root;
	public:
	
	
		tree()
		{
			root=NULL;
		}
		node* insert(int x,node *t)
		{
			
			if(t==NULL)
			{
				t=new node;
				t->data=x;
				t->left=t->right=NULL;
			}
			else if(x<t->data)
			{
				t->left=insert(x,t->left);
				
			}
			else if(x>t->data)
			{
				t->right=insert(x,t->right);
			}
			return t;
		}
		void ins(int x)
		{
			root=insert(x,root);
		}
		void inorder(node *t)
		{
			
			if(t!=NULL)
			{
				inorder(t->left);
				cout<<t->data<<"\t";
				inorder(t->right);
			}
		}
		void display()
		{
			inorder(root);
		}
	
};
main()
{
	tree ob;
	ob.ins(23);
	ob.ins(34);
	ob.ins(22);
	ob.ins(78);
	ob.ins(17);
	ob.display();	
}
