
void Movement_ReadKnockback(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Unit_C_EndLocalAndReleaseLoot(1,0);
  local_14 = 0;
  local_10 = 0;
  TheFloatReader(&local_14);
  TheFloatReader(&local_10);
  TheFloatReader(&local_c);
  TheFloatReader(&local_8);
  Movement_C_QueueKnockback1C(param_1,param_2,&local_14,local_c,local_8);
  return;
}

