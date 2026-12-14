#include <bits/stdc++.h>
using namespace std;
#include "lastphoto.h"

void Photo(int N) {
  int shortest, tallest;
  int i;

  if (N % 2 == 0) {
    if (Compare(0, 1) == -1) {
      shortest = 0;
      tallest = 1;
    } else {
      shortest = 1;
      tallest = 0;
    }
    i = 2;
  } else {
    shortest = 0;
    tallest = 0;
    i = 1;
  }

  while (i < N - 1) {
    int local_short, local_tall;

    if (Compare(i, i + 1) == -1) {
      local_short = i;
      local_tall = i + 1;
    } else {
      local_short = i + 1;
      local_tall = i;
    }

    if (Compare(local_short, shortest) == -1) {
      shortest = local_short;
    }

    if (Compare(local_tall, tallest) == 1) {
      tallest = local_tall;
    }

    i += 2;
  }

  Answer(shortest, tallest);
}
