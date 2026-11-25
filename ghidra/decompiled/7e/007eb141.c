
undefined4 __fastcall
Expat_EpilogReportPiCommentDefault(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char in_AL;
  int iVar5;
  undefined4 uVar6;
  
  uVar4 = param_5;
  uVar2 = param_4;
  iVar3 = param_3;
  *param_2 = *param_2 + in_AL + '\x01';
  puVar1 = (undefined4 *)(param_3 + 0x90);
  *(code **)(param_3 + 0x118) = Expat_epilogProcessor;
  *(undefined4 *)(param_3 + 0x120) = param_4;
  param_3 = 0;
  iVar5 = (**(code **)*puVar1)((undefined4 *)*puVar1,param_4,param_5,&param_3);
  *(int *)(iVar3 + 0x124) = param_3;
  while (iVar5 + 0xfU < 0x1f) {
    switch(iVar5 + 0xfU) {
    case 0:
      *(int *)(iVar3 + 0x120) = param_3;
      return 4;
    case 0xb:
      iVar5 = Expat_ReportPi_TwoPoolStrings_Cb40(iVar3,*(undefined4 *)(iVar3 + 0x90),uVar2,param_3);
      break;
    case 0xd:
      iVar5 = Expat_ReportComment_Skip4and3_Cb44(iVar3,*(undefined4 *)(iVar3 + 0x90),uVar2,param_3);
      break;
    case 0xf:
      uVar6 = param_3;
      if (*(int *)(iVar3 + 0x50) != 0) {
        Expat_DoProlog_ReportDefault(iVar3,*(undefined4 *)(iVar3 + 0x90),uVar2,param_3);
        uVar6 = param_3;
      }
      goto LAB_007eb217;
    case 0xfffffff1:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (*(int *)(iVar3 + 0x50) != 0) {
        *(int *)(iVar3 + 0x124) = param_3;
        Expat_DoProlog_ReportDefault(iVar3,*(undefined4 *)(iVar3 + 0x90),uVar2,param_3);
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = param_3;
      }
      return 0;
    default:
      goto switchD_007eb1c7_caseD_fffffff2;
    case 0xfffffffc:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = uVar2;
      }
      return 0;
    case 0xfffffffe:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = uVar2;
        return 0;
      }
      return 6;
    case 0xffffffff:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = uVar2;
        return 0;
      }
      return 5;
    }
    uVar6 = param_3;
    if (iVar5 == 0) {
      return 1;
    }
LAB_007eb217:
    *(undefined4 *)(iVar3 + 0x120) = uVar6;
    param_3 = 0;
    iVar5 = (*(code *)**(undefined4 **)(iVar3 + 0x90))
                      (*(undefined4 **)(iVar3 + 0x90),uVar6,uVar4,&param_3);
    *(int *)(iVar3 + 0x124) = param_3;
    uVar2 = uVar6;
  }
switchD_007eb1c7_caseD_fffffff2:
                    /* WARNING: This code block may not be properly labeled as switch case */
  return 9;
}

