
void Socket_SetTcpNoDelayAndWake(int param_1)

{
  undefined4 local_8;
  
  local_8 = 1;
  Ordinal_21(*(undefined4 *)(param_1 + 4),6,1,&local_8,4);
  TheOneByteWake();
  return;
}

