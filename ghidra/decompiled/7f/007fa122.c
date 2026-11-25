
/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall XmlRole_Handler_Ret21(char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  undefined4 in_EAX;
  undefined3 uVar7;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  byte in_CF;
  int aiStack_10 [4];
  
  uVar7 = (undefined3)((uint)in_EAX >> 8);
  uVar4 = (uint)in_CF;
  iVar2 = *(int *)(param_1 + 0x200007f);
  cVar5 = DAT_a103007f + *param_1;
  *param_2 = *param_2 + CONCAT31(uVar7,cVar5);
  piVar1 = (int *)(CONCAT31(uVar7,cVar5 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
                                  + (char)*param_2 + (char)*param_2 + (char)*param_2) + -0x6f6f6f70)
  ;
  *piVar1 = *piVar1 + (int)param_2;
  *(undefined4 *)((int)aiStack_10 + uVar4 + iVar2 + 0xc) = unaff_EBP;
  iVar3 = *(int *)(&stack0x00000008 + uVar4 + iVar2);
  if (iVar3 != 0xf) {
    if (iVar3 != 0x15) {
      if (iVar3 == 0x18) {
        **(undefined4 **)(&stack0x00000004 + uVar4 + iVar2) = XmlRole_Attlist8_IMPLIED;
        return 0x21;
      }
      *(int *)((int)aiStack_10 + uVar4 + iVar2 + 8) = iVar3;
      *(undefined4 *)((int)aiStack_10 + uVar4 + iVar2 + 4) =
           *(undefined4 *)(&stack0x00000004 + uVar4 + iVar2);
      *(undefined4 *)((int)aiStack_10 + uVar4 + iVar2) = 0x7fa16f;
      uVar6 = XmlRole_Common();
      return uVar6;
    }
    **(undefined4 **)(&stack0x00000004 + uVar4 + iVar2) = XmlRole_Attlist3_ENUM;
  }
  return 0x21;
}

