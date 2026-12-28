#include "test.h"


void test_impl(void)
{
  hashtable_release(NULL);
}


int main(void)
{
  test_run(test_impl);
}

