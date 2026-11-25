
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0059a629) */
/* WARNING: Removing unreachable block (ram,0x0059a67a) */

undefined4 CGxDeviceD3d_IBufLockBadPointer(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(char **)(iVar1 + -4) = s_IBufLock____Lock_succeeded_but_p_0085b2e8;
  *(undefined4 *)(iVar1 + -8) = 0x59a609;
  RetOnly_232();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar2 = *(int *)(unaff_EBP + 8);
  *(int *)(iVar1 + -4) = iVar2;
  *(undefined4 *)(iVar1 + -8) = 0x59a651;
  GxBuf_MarkValidOrClear();
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(iVar1 + -8) = 0x59a667;
  uVar3 = PtrVec_SetCountAlignGrow_Flag10();
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return uVar3;
}

