
undefined4 __fastcall InterfaceIcon_ReadPair564(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = InterfaceIcon_FindHashNode();
  if (iVar1 == 0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x568);
  return *(undefined4 *)(iVar1 + 0x564);
}

