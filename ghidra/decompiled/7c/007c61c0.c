
undefined4 __fastcall MoveBasis_Reset40IfMaskClear(int param_1)

{
  uint uVar1;
  
  if ((((*(int *)(param_1 + 0xa4) == 0) ||
       (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0)) ||
      ((uVar1 & 0x200) == 0)) && ((*(uint *)(param_1 + 0x40) & 0x203800) == 0)) {
    MoveBasis_OrientZero78StoreA0(0);
    return 1;
  }
  return 0;
}

