
undefined4 __fastcall Item_C_Trigger0SpellId(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&local_18,0,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0;
  piVar2 = (int *)(iVar1 + 0x130);
  while ((piVar2[-5] == 0 || (*piVar2 != 0))) {
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
    if (4 < uVar3) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 0x11c + uVar3 * 4);
}

