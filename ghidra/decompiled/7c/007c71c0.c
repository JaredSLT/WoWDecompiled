
void __thiscall MoveBasis_Copy10OrientByFlags_11(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x40) | 0x100;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xfffffeff;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  MoveBasis_Copy10OrientByFlags(0);
  Movement_StoreSelectedSpeed84(0);
  return;
}

