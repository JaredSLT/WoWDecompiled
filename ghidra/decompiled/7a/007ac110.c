
void __fastcall PropSlot_CopyTriple10(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0xc))) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x10) + param_2 * 4), iVar1 != 0)) &&
     (param_3 != (undefined4 *)0x0)) {
    *param_3 = *(undefined4 *)(iVar1 + 0x10);
    param_3[1] = *(undefined4 *)(iVar1 + 0x14);
    param_3[2] = *(undefined4 *)(iVar1 + 0x18);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

