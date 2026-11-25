
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFrame_SetAlphaStoreModel180(int param_1,undefined4 param_2)

{
  CSimpleFrame_SetAlphaByte(param_2);
  if (*(int *)(param_1 + 0x318) != 0) {
    Unit_C_StoreModelField180((float)*(byte *)(param_1 + 200) * _DAT_008026c8);
  }
  return;
}

