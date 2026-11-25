
char * __thiscall Dtor_PTR_FUN_008037f4_DeleteIfBit0(char *param_1,byte param_2)

{
  char unaff_BL;
  undefined4 *puVar1;
  int unaff_ESI;
  int iVar2;
  
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  iVar2 = unaff_ESI + 2;
  *(char *)(unaff_ESI + -0x6fffb955) = *(char *)(unaff_ESI + -0x6fffb955) + unaff_BL;
  *(undefined ***)param_1 = &PTR_FUN_008037f4;
  if (*(int *)(param_1 + 0x14) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (undefined4 *)0x0)) {
      puVar1 = (undefined4 *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (undefined4 *)0x0));
        puVar1 = *(undefined4 **)((int)puVar1 + *(int *)(param_1 + 4) + 4)) {
      thunk_StormLog_VPrintStampAndFlush(*(undefined4 *)(param_1 + 0x14),*puVar1);
    }
    StormLog_FlushCloseFreeSlot(*(undefined4 *)(param_1 + 0x14));
  }
  CStatus_Dtor_UnlinkList(iVar2);
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

