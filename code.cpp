#include <iostream>


struct Node {
  char data;
  Node* left;
  Node* right;
};


Node* newNode(char data) {
  Node* node = new Node;
  node->data = data;
  node->left = nullptr;
  node->right = nullptr;
  return node;
}


void insertNonRecursive(Node*& root, char data) {
  if (!root) {
    root = newNode(data);
    return;
  }
  Node* current = root;
  while (true) {
    if (data < current->data) {
      if (!current->left) {
        current->left = newNode(data);
        return;
      }
      current = current->left;
    } else {
      if (!current->right) {
        current->right = newNode(data);
        return;
      }
      current = current->right;
    }
  }
}


bool searchNonRecursive(Node* root, char key) {
  if (!root) {
    return false;
  }                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        
  Node* current = root;
  while (current) {
    if (key == current->data) {
      return true;
    } else if (key < current->data) {
      current = current->left;
    } else {
      current = current->right;
    }
  }
  return false;
}


bool searchRecursive(Node* root, char key) {
  if (!root) {
    return false;
  }
  if (key == root->data) {
    return true;
  } else if (key < root->data) {
    return searchRecursive(root->left, key);
  } else {
    return searchRecursive(root->right, key);
  }
}

int main() {
  
  Node* root = nullptr;

  
  insertNonRecursive(root, 'a');
  insertNonRecursive(root, 'c');
  insertNonRecursive(root, 'b');

  
  char key1 = 'd';
  char key2 = 'b';

  if (searchNonRecursive(root, key1)) {
    std::cout << "Found key  -> " << key1 << "  in the tree " << std::endl;
  } else {
    std::cout << "Key  ->  " << key1 << "  not found in the tree ." << std::endl;
  }

  if (searchRecursive(root, key2)) {
    std::cout << "Found key  -> " << key2 << "  in the tree " << std::endl;
  } else {
    std::cout << "Key ->  " << key2 << " not found in the tree " << std::endl;
  }

  return 0;
}
