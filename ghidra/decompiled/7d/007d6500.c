
void __fastcall FT_Sweep_MergeCoverageRuns_Cb12d(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar5 = (int *)*param_1 + param_1[2] * 4;
  iVar9 = 0;
  param_1[0x12f] = 0xffffffff;
  param_1[300] = 0;
  piVar7 = (int *)*param_1;
  do {
    iVar9 = iVar9 + piVar7[2];
    iVar6 = *piVar7;
    piVar1 = piVar7 + 1;
    iVar3 = *piVar1;
    iVar4 = piVar7[3];
    piVar8 = piVar7 + 4;
    if (piVar8 < piVar5) {
      do {
        if ((piVar8[1] != *piVar1) || (*piVar8 != *piVar7)) break;
        piVar2 = piVar8 + 3;
        iVar9 = iVar9 + piVar8[2];
        piVar8 = piVar8 + 4;
        iVar4 = iVar4 + *piVar2;
      } while (piVar8 < piVar5);
    }
    if (iVar4 == 0) {
LAB_007d65a9:
      if (iVar6 < 0) goto LAB_007d65ad;
    }
    else {
      if (-1 < iVar6) {
        Append_coverage_run_3f0_flush_4b4(iVar3,iVar9 * 0x200 - iVar4,1);
        iVar6 = iVar6 + 1;
        goto LAB_007d65a9;
      }
LAB_007d65ad:
      iVar6 = 0;
    }
    if ((piVar8 < piVar5) && (*piVar1 == piVar8[1])) {
      if (iVar6 < *piVar8) {
        Append_coverage_run_3f0_flush_4b4(iVar3,iVar9 << 9,*piVar8 - iVar6);
      }
    }
    else {
      if ((iVar9 != 0) && (iVar6 < (int)(param_1[4] - param_1[3]))) {
        Append_coverage_run_3f0_flush_4b4(iVar3,iVar9 << 9,(param_1[4] - param_1[3]) - iVar6);
      }
      iVar9 = 0;
    }
    piVar7 = piVar8;
    if (piVar5 <= piVar8) {
      if (((code *)param_1[0x12d] != (code *)0x0) && (0 < (int)param_1[300])) {
        (*(code *)param_1[0x12d])(param_1 + 0xfc,param_1[0x12e]);
      }
      return;
    }
  } while( true );
}

