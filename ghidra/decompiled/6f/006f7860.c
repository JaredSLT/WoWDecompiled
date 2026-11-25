
void __fastcall Lua_GC_MarkThreadStackShrink(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  if ((3 < *(int *)(param_2 + 0x40)) && ((*(byte *)(*(int *)(param_2 + 0x48) + 5) & 0x11) == 0)) {
    Lua_GC_MarkLinkGrayByType();
  }
  piVar2 = *(int **)(param_2 + 8);
  for (uVar1 = *(uint *)(param_2 + 0x28); uVar1 <= *(uint *)(param_2 + 0x14); uVar1 = uVar1 + 0x18)
  {
    if (((*(byte *)(uVar1 + 8) & 1) == 0) && (piVar2 < *(int **)(uVar1 + 4))) {
      piVar2 = *(int **)(uVar1 + 4);
    }
  }
  piVar3 = *(int **)(param_2 + 0x1c);
  if (piVar3 < *(int **)(param_2 + 8)) {
    do {
      if ((3 < *piVar3) && ((*(byte *)(piVar3[2] + 5) & 0x11) == 0)) {
        Lua_GC_MarkLinkGrayByType();
      }
      piVar3 = piVar3 + 4;
    } while (piVar3 < *(int **)(param_2 + 8));
  }
  for (; piVar3 <= piVar2; piVar3 = piVar3 + 4) {
    *piVar3 = 0;
    piVar3[1] = DAT_00ceeac0;
  }
  luaD_shrinkCIAndStack();
  return;
}

