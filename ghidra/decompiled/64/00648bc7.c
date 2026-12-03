
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Store_SetGlobal866534_UnderCs_c53ff0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 unaff_EBP;
  
  uVar3 = (undefined2)((uint)param_2 >> 0x10);
  iVar1 = *(int *)(CONCAT22(uVar3,CONCAT11(*(undefined1 *)
                                            (CONCAT22(uVar3,CONCAT11(*(undefined1 *)
                                                                      (param_2 * 2 + -0x27),
                                                                     (char)param_2)) * 2 + -0x74),
                                           (char)param_2)) * 2 + -0x70);
  *(undefined4 *)(iVar1 + -4) = unaff_EBP;
  uVar2 = *(uint *)(iVar1 + 4);
  _DAT_00865b40 = (uint)((uVar2 & 1) != 0);
  if ((uVar2 & 2) != 0) {
    _DAT_00865b40 = _DAT_00865b40 | 2;
  }
  *(uint *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x648c0f;
  SetGlobal866534_UnderCs_c53ff0();
  return 1;
}

