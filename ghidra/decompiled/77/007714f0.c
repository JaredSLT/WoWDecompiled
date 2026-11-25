
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CSimpleFontString_SetFontOrSame(int param_1,int param_2,float param_3,int param_4,char param_5)

{
  int iVar1;
  
  if (((((param_5 == '\0') && (iVar1 = SErr57_IfFieldE0ElseZero(), param_2 != 0)) && (iVar1 != 0)) &&
      ((iVar1 = SStr_CmpNI(param_2,iVar1,0x7fffffff), iVar1 == 0 &&
       (ABS(param_3 - *(float *)(param_1 + 0xe4)) < _DAT_008029d4)))) &&
     (iVar1 = FontString_PackFlagsIfFont(), param_4 == iVar1)) {
    return 1;
  }
  iVar1 = 0;
  if (((param_2 != 0) && (param_3 != DAT_007ffd74)) &&
     (iVar1 = HTEXTFONT_find_or_insert(param_3 * *(float *)(param_1 + 0x7c)), iVar1 == 0)) {
    return 0;
  }
  *(float *)(param_1 + 0xe4) = param_3;
  if (*(int *)(param_1 + 0xf8) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(int *)(param_1 + 0xe0) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    if (*(int *)(param_1 + 0xf8) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffe;
    CLayoutFrame_RefreshOrDefer(0);
  }
  return 1;
}

