#include "test.h"


void test_impl(void)
{
  hashtable_clear(NULL);
}


int main(void)
{
  test_run(test_impl);
}

