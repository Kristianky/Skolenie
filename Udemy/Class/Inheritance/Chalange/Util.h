#ifndef _UTIL_H_
#define _UTIL_H_

#include <vector>
#include "acount.h"
#include "saving_acount.h"
#include "trust.h"

//acount utility
void display (const std::vector<acount*> &acount);
void deposit (std::vector<acount*> &acount,double amount);
void withdraw (std::vector<acount*> &acount,double amount);
#endif