
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_ApplyVisualColor(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  cVar2 = Unit_C_StepVisualColorFade(param_2,&local_8);
  if ((cVar2 == '\0') && (*(int *)(param_1 + 0xce0) != 0)) {
    local_8 = *(uint *)(*(int *)(param_1 + 0xce0) + 0x7c);
  }
  uVar1 = local_8;
  local_8 = CONCAT13(*(undefined1 *)(param_1 + 0xd07),(undefined3)local_8);
  if (local_8 != *(int *)(param_1 + 0xd04)) {
    local_14 = (float)(uVar1 >> 0x10 & 0xff) * _DAT_008026c8;
    local_10 = (float)(uVar1 >> 8 & 0xff) * _DAT_008026c8;
    local_c = (float)(uVar1 & 0xff) * _DAT_008026c8;
    Unit_C_StoreVisualColor184(&local_14);
    *(uint *)(param_1 + 0xd04) = local_8;
  }
  return;
}

