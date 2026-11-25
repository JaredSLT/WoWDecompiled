
/* re-data.md: named as code in this sentence */

void __fastcall ConsoleClient_WriteLine(char *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (DAT_00c4ec1c != 0)) &&
     (DAT_00c4ec34 != 0)) {
    Import_EnterCriticalSection();
    piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x24,s___AUCONSOLELINE___00864908,0xfffffffe,8);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar7 = DAT_00c4e9ac;
    if (((((uint)DAT_00c4e9ac & 1) == 0) && (DAT_00c4e9ac != (int *)0x0)) && (DAT_00c4e9ac[5] != 0))
    {
      piVar6 = piVar2;
      if (piVar2 == (int *)0x0) {
        piVar6 = &DAT_00c4e9a8;
      }
      if (*piVar6 != 0) {
        piVar3 = (int *)ConsoleLine_ResolveLink(0xffffffff);
        *piVar3 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      *piVar6 = (int)piVar7;
      piVar6[1] = piVar7[1];
      uVar1 = piVar7[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        iVar5 = DAT_00c4e9a4;
        if (DAT_00c4e9a4 < 0) {
          iVar5 = (int)piVar7 - *(int *)(*piVar7 + 4);
        }
        *(int **)(uVar1 + iVar5) = piVar6;
        piVar7[1] = (int)piVar2;
      }
      else {
        *(int **)(uVar1 & 0xfffffffe) = piVar6;
        piVar7[1] = (int)piVar2;
      }
    }
    else {
      piVar7 = piVar2;
      if (piVar2 == (int *)0x0) {
        piVar7 = &DAT_00c4e9a8;
      }
      if (*piVar7 != 0) {
        piVar6 = (int *)ConsoleLine_ResolveLink(0xffffffff);
        *piVar6 = *piVar7;
        *(int *)(*piVar7 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
      }
      *piVar7 = (int)&DAT_00c4e9a8;
      piVar7[1] = (int)DAT_00c4e9ac;
      puVar4 = (undefined4 *)ConsoleLine_ResolveLink(DAT_00c4e9a4);
      *puVar4 = piVar7;
      DAT_00c4e9ac = piVar2;
    }
    iVar5 = SStr_Len(param_1);
    iVar5 = iVar5 + 1;
    piVar2[3] = iVar5;
    piVar2[4] = iVar5;
    iVar5 = SMem3_AllocThenZeroIfFlag8(iVar5,s_E__build_buildWoW_WoW_Source_Con_008648c8,0xaaf,0);
    piVar2[2] = iVar5;
    SStr_CopyCapped(iVar5,param_1,0x7fffffff);
    piVar2[7] = param_2;
    ConsoleClient_RebuildLineGxString();
    DAT_00c4ec24 = DAT_00c4ec24 + 1;
    CONSOLELINE_EvictOver256();
    Import_LeaveCriticalSection_3();
  }
  return;
}

