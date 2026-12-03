
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Crt_chkstk_Probe_SStr_CopyCapped_FrameScript_GetText_SStr_PrintfVaStack_Ret1(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_EAX;
  int unaff_EBP;
  int *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI + 1;
  *(uint *)(unaff_EBP + -4) = in_EAX | 0x3f800000;
  if (*(float *)(unaff_EBP + -4) - _DAT_007ff9d8 < *(float *)(unaff_EBP + 0xc) * _DAT_008029b0) {
    uVar1 = *(undefined4 *)(unaff_EBP + 8);
    Crt_chkstk_Probe();
    uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
    SStr_CopyCapped(&stack0x00000000,uVar2,0x7fffffff);
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(uVar2,uVar1,uVar3,register0x00000010);
  }
  return 1;
}

