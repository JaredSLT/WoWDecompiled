
int __thiscall WorldMapContinentInfo_Destroy(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      SMem3_FreeField8TagH();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUWorldMapContinentInfo___00845334,0xfffffffe,0);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

