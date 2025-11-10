# include<iostream>

#define BinaryDataType int
class BinaryTree{
private:
	
public:
	BinaryDataType data;
	BinaryTree* leftchild;
	BinaryTree* rightchild;
	
	BinaryTree(BinaryDataType data_insert)
	{
		data = data_insert;
		leftchild = nullptr;
		rightchild = nullptr;
	}
};


class BinaryTreeConnection 
{
private:
	BinaryTree* tree_root;
public:
	BinaryTreeConnection() { tree_root = nullptr; }
	void InsertBinaryTree(BinaryDataType value)
	{
		//pre condition
		if (tree_root == nullptr)
		{
			tree_root = new BinaryTree(value);
			return;
		}
		BinaryTree* temp = tree_root;
		
		while (true)
		{
			//value equal
			if (value == temp->data)
			{
				return;
			}
			//less -- insert to leftchild
			if (value < temp->data)
			{
				//leftchild is empty
				if (temp->leftchild != nullptr)
				{
					//continue
					temp = temp->leftchild;
				}
				else
				{
					//not empty insert this less value to leftchild
					temp->leftchild = new BinaryTree(value);
					return;
				}
			}
			//bigger -- insert to rightchild
			if (value > temp->data)
			{
				//rightchild not empty --continue check this node's son
				if (temp->rightchild != nullptr)
				{
					temp->rightchild = temp->rightchild;
				}
				else
				{
					temp = new BinaryTree(value);
					return;
				}
			}
		}
	}
	void PreConversal(BinaryTree* root) 
	{
		if (root==nullptr)                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  )
			return;
		PreConversal(root->leftchild);
		std::cout << root->data << std::endl;
		PreConversal(root->rightchild);
		std::cout << root->data << std::endl;
		
	}
	
};

int main()
{
	BinaryTreeConnection bitree;
	bitree.InsertBinaryTree(1);
	bitree.InsertBinaryTree(2);
	bitree.InsertBinaryTree(3);
	bitree.InsertBinaryTree(4);
	bitree.InsertBinaryTree(5);
	bitree.InsertBinaryTree(6);
	bitree.InsertBinaryTree(7);
	bitree.InsertBinaryTree(8);
	bitree.PreConversal(bitree.tree_root);
	std::cin.get();
}