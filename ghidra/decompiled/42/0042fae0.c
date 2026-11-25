
undefined4 __fastcall OsGuiPointer_CallSlot0CWithFlags(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)OsGuiPointer_Lookup();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  bVar4 = (uVar1 & 4) != 0;
  if ((uVar1 & 0x10) != 0) {
    bVar4 = bVar4 | 2;
  }
  if ((uVar1 & 1) != 0) {
    bVar4 = bVar4 | 4;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  Rect_SwapAdjacentDwordPairs();
  uVar3 = (**(code **)(*piVar2 + 0xc))(*(undefined4 *)(param_1 + 0x18),bVar4,&local_14);
  return uVar3;
}

