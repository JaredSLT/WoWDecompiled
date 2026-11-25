
/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall switchD_005a7f9e::switchdataD_005a80b8(int *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  int *unaff_EBP;
  int iVar5;
  char in_CF;
  int *unaff_retaddr;
  
  pcVar3 = (char *)(in_EAX + -1);
  cVar2 = *param_2;
  cVar1 = *param_2;
  *param_2 = (cVar1 + '[') - in_CF;
  if (*param_2 == '\0' || (SBORROW1(cVar2,-0x5b) != SBORROW1(cVar1 + '[',in_CF)) != *param_2 < '\0')
  {
    *(char *)(unaff_EBP + -0x20) = (char)unaff_EBP[-0x20] + (char)param_1;
    cVar2 = (char)pcVar3;
    *pcVar3 = *pcVar3 + cVar2;
    *(char *)param_1 = (char)*param_1 + cVar2;
    *param_1 = (int)(pcVar3 + *param_1);
    *unaff_retaddr = (int)(pcVar3 + *unaff_retaddr);
    *(char *)(in_EAX + -0x746f6f71) = *(char *)(in_EAX + -0x746f6f71) + (char)unaff_retaddr;
    return CONCAT31((int3)((uint)pcVar3 >> 8),cVar2 + -0x73);
  }
  iVar5 = *unaff_EBP;
  *unaff_EBP = (int)pcVar3;
  unaff_EBP[-1] = 0x5a8122;
  SMem3_FreeLockedAlways1();
  unaff_EBP[3] = *(undefined4 *)(iVar5 + 8);
  unaff_EBP[2] = 0x5a812d;
  uVar4 = Blp_AcceptMipIndex();
  return uVar4;
}

