
undefined4 __fastcall Fba10Neg_ReturnMinus1_ElseIndexedDword(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar4;
  int *extraout_ECX;
  undefined2 uVar5;
  char unaff_BH;
  char *pcVar3;
  
  uVar5 = (undefined2)param_2;
  out(uRambdcb006f,uVar5);
  cVar2 = (char)in_EAX + unaff_BH;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  out(uRambdcb0073,uVar5);
  *(char *)(param_2 + -0x42) = *(char *)(param_2 + -0x42) + unaff_BH;
  out(uRambdcb0077,uVar5);
  *pcVar3 = *pcVar3 + cVar2;
  iVar4 = ldebug_currentpc();
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(*extraout_ECX + -8) + 0xc) + 0x14);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + iVar4 * 4);
  }
  return 0;
}

