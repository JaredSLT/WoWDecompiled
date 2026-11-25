
undefined4 * __fastcall Ctor_Vtable_801a28_Field2cZero(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 in_EAX;
  uint uVar4;
  int iVar5;
  uint *unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte in_CF;
  
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),-in_CF);
  uVar3 = uVar4 - *unaff_EBX;
  iVar5 = ((uVar3 - in_CF) - *unaff_EBX) - (uint)(uVar4 < *unaff_EBX || uVar3 < in_CF);
  cVar2 = *(char *)((int)unaff_EBX + iVar5 * 2);
  bVar1 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI + (byte)param_1;
  unaff_ESI[0x1c] = unaff_ESI[0x1c] + (((char)iVar5 + -0x43) - CARRY1(bVar1,(byte)param_1));
  (&stack0x00000044)[CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX - cVar2)] =
       (&stack0x00000044)[CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX - cVar2)] +
       (char)param_2;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  OsGui_CtorStoreParentAttach(*(undefined4 *)(unaff_EBP + 8),5,*(undefined4 *)(unaff_EBP + 0xc),0);
  *param_1 = &PTR_FUN_00801a28;
  OsWindow_CopyWorkAreaSwapped();
  param_1[0xc] = (*(int *)(unaff_EBP + -8) - *(int *)(unaff_EBP + -0x10)) / 2 + -0x14;
  param_1[0xb] = 0;
  return param_1;
}

