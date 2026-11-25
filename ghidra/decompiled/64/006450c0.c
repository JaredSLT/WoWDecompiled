
bool __thiscall PtrIn16MbAndAligned(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 <= param_2) && (param_2 < uVar1 + 0x1000000)) {
    return ((1 << ((byte)*(undefined4 *)(param_2 + 4) & 0x1f)) - 1U & param_2 - uVar1) == 0;
  }
  return false;
}

