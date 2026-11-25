
undefined4 CopyThreeDwords_This410_41c_420(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = Code_8d810c04();
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(iVar1 + 4);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar1 + 0x14);
  }
  return *(undefined4 *)(iVar1 + 4);
}

