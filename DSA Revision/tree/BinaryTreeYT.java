import java.util.*;
public class BinaryTreeYT {

    static class Node {
        int data;
        Node left;
        Node right;

        Node(int data) {
            this.data = data;
            this.left = null;
            this.right = null;
        }
    }

    static class BinaryTree{
      static  int indx=-1;
        public static Node buildTree(int nodes[]){
            indx++;
            if(nodes[indx]==-1){
                return null;
            }
            Node newNode=new Node(nodes[indx]);
            newNode.left=buildTree(nodes);
            newNode.right=buildTree(nodes);
            return newNode;
        }
    }

    // -------Preorder------
    public static void preorder(Node root){
        if(root== null){
            return;
        }
        System.out.print(root.data+" ");
        preorder(root.left);
        preorder(root.right);
    }
    // -------PostOrder--------
    public static void inorder(Node root){
        if(root== null){
            return ;
        }
        inorder(root.left);
        System.out.print(root.data+" ");
        
        inorder(root.right);
    }
// --------Post Order ---------
public static void postorder(Node root){
    if(root ==null){
        return;
    }
    postorder(root.left);
    postorder(root.right);
    System.err.print(root.data+" ");
}
//---------Count of nodes-------

public static int conutNodes(Node root){
    if(root == null ){
        return 0;
    }
    int leftCount=conutNodes(root.left);
    int ritghtCount =conutNodes(root.right);

    return leftCount+ritghtCount+1;

}
    public static void main(String arg[]) {
        int nodes[] = { 1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1 };
        BinaryTree tree=new BinaryTree();
        Node root =tree.buildTree(nodes);
        // preorder(root);
        // inorder(root);
        int count=conutNodes(root);
        System.out.println(count);

    }
}
