
undefined4 __fastcall Object_PassUnlessDynFlagBit0(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(*(int *)(param_1 + 0x110) + 0x74) & 1) != 0) {
    iVar1 = Object_DynFlagsBit0();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

