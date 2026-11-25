
undefined4 __thiscall MoveBasis_OrientZero78StoreA0_2(int param_1,int param_2)

{
  uint uVar1;
  
  if ((((param_2 == 0) || ((*(uint *)(param_1 + 0x40) & 0x40000000) == 0)) &&
      ((*(int *)(param_1 + 0xa4) == 0 ||
       ((uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0 ||
        ((uVar1 & 0x200) == 0)))))) && ((*(uint *)(param_1 + 0x40) & 0x3000) == 0)) {
    param_2 = 0xc1118c48;
    if ((*(uint *)(param_1 + 0x40) & 0x200000) == 0) {
      param_2 = 0xc0fe93d8;
    }
    MoveBasis_OrientZero78StoreA0(param_2);
    return 1;
  }
  return 0;
}

