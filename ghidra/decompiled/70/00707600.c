
void __fastcall M2Chain_Call14260_WhiteIf1ccZero(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  for (iVar1 = *(int *)(param_1 + 0x20);
      (iVar1 != 0 && (iVar1 = *(int *)(iVar1 + 0x48), iVar1 != 0)); iVar1 = *(int *)(iVar1 + 0x48))
  {
    if (*(int *)(iVar1 + 0x1cc) == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_1c = 0x3f800000;
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      M2Model_AnimKernel(param_1 + 0x9c,&local_1c,&local_10,0x3f800000);
    }
  }
  return;
}

