
void __thiscall Lightning_SetSlotFlag2(int param_1,uint param_2,undefined4 param_3)

{
  if (((param_2 != 0xffffffff) && (param_2 < *(uint *)(param_1 + 4))) &&
     ((*(uint *)(*(int *)(param_1 + 8) + param_2 * 4) & 1) == 0)) {
    Lightning_SetFlag2(param_3);
  }
  return;
}

