
void Movement_ApplyKnockCode1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  TheFloatReader(&local_10);
  TheFloatReader(&local_c);
  TheFloatReader(&local_8);
  TheFloatReader(&param_3);
  Movement_C_ApplyKnockback1C(param_1,param_2,&local_10,local_8,param_3);
  return;
}

