
undefined4 __thiscall Blp_AcceptMipIndex(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = Blp_HeaderByteAt0f();
    if ((iVar1 == 0) || (*(uint *)(param_1 + 0x4a0) <= param_2)) {
      return 0;
    }
  }
  return 1;
}

