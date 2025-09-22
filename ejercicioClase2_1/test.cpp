/*
 * test.cpp
 *
 *  Created on: 17 sept 2025
 *      Author: manue
 */


#include <gtest/gtest.h>
#include <cstdio>

//Funcion a testar
int suma(int a, int b);

//TEST 1
TEST(suma, test0) {
	int zero=0;
	ASSERT_EQ(suma(0,0),zero);

}

TEST (suma, test1){
	int a=10;
	int b=10;
	int r=20;

	ASSERT_EQ(suma(a,b),r);
}
