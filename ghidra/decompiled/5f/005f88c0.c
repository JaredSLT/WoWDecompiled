
undefined4 GameObject_C_Opcode1DF_PageText(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  TheEightByteReader(&uStack_18);
  iVar1 = TheTypedLookup(uStack_18,uStack_14,0x3b);
  if (iVar1 != 0) {
    ItemTextFrame_SetGuid(**(undefined4 **)(iVar1 + 8),(*(undefined4 **)(iVar1 + 8))[1]);
  }
  return 1;
}

