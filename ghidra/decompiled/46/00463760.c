
bool __thiscall CObjectHeap_AllocIndexSlab(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8((param_2 + 4) * param_3,param_4,0,0x2000000);
  *param_1 = iVar1;
  uVar2 = 0;
  param_1[1] = param_2 * param_3 + iVar1;
  if (param_3 != 0) {
    do {
      *(uint *)(param_1[1] + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  param_1[2] = 0;
  return *param_1 != 0;
}

