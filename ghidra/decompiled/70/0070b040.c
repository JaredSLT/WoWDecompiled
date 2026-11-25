
int __thiscall CacheSplitMod5Mod3Index(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x148);
  iVar2 = param_2;
  if (((uVar1 & 0x18) != 0) && (iVar2 = *(int *)(param_1 + 0x14c + param_2 * 4), iVar2 == -1)) {
    SplitUint_Mod5Mod3Bits(param_2,&local_20);
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x10) != 0) {
        local_1c = -(uint)(local_1c != 0) & 4;
      }
    }
    else {
      local_1c = 4;
    }
    local_8 = (local_c +
              (local_10 + (local_14 + (local_18 + (local_1c + local_20 * 5) * 2) * 2) * 3) * 3) * 5
              + local_8;
    *(int *)(param_1 + 0x14c + param_2 * 4) = local_8;
    return local_8;
  }
  return iVar2;
}

