
/* WARNING: Instruction at (ram,0x00647e13) overlaps instruction at (ram,0x00647e0f)
    */

undefined4 __fastcall SDir_Utf8FopenOrLockedFileTransfer(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  if (-1 < (int)&stack0x00000001) {
    pcVar1 = (char *)(in_EAX + 0x7a300064 + unaff_EDI * 2);
    *pcVar1 = *pcVar1 + (char)param_2;
    pcVar1 = (char *)(param_2 + 0x44e0547a);
    *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
    if ((POPCOUNT(*pcVar1) & 1U) == 0) {
      *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
      in((short)param_2);
      if (DAT_00c53f14 == 0) goto LAB_00647e42;
      SDir_Utf8ToWide(unaff_EBP + -0x310,0x104,param_1,0x7fffffff,0,unaff_EBP + -4);
      cVar2 = SDir_ReturnCachedOsMajorGe5();
      in_EAX = unaff_EBP + -0x310;
      unaff_ESI = param_2;
      if (cVar2 != '\0') {
        uVar3 = Crt_fopen(in_EAX,*(undefined4 *)(unaff_EBP + 8));
        return uVar3;
      }
    }
    else {
      *(char *)(unaff_EBP + -0x10773) = *(char *)(unaff_EBP + -0x10773) + (char)param_1;
      in_EAX = (**(code **)(param_1 + 0x52))();
    }
  }
  param_2 = unaff_ESI;
  iVar4 = (*(code *)PTR_FUN_008824c0)(0,0,in_EAX);
  if (iVar4 < 1) {
    return 0;
  }
  *(undefined1 *)(unaff_EBP + -0x108 + iVar4) = 0;
  param_1 = unaff_EBP + -0x108;
LAB_00647e42:
  uVar3 = Crt_LockedFileTransfer_Count40(param_1,param_2);
  return uVar3;
}

