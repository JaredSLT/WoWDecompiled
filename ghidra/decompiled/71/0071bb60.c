
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Light_Link(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if ((param_1[0x18] != 0) && (iVar6 = *param_1, iVar6 != 0)) {
    if (param_1[2] == 1) {
      if (*(int *)(iVar6 + 0x1c) == 0) {
        uVar2 = SMem3_AllocThenZeroIfFlag8(0x4000,s_E__build_buildWoW_Engine_Source__008732e0,0xf0,0);
        *(undefined4 *)(*param_1 + 0x1c) = uVar2;
        puVar7 = *(undefined4 **)(*param_1 + 0x1c);
        for (iVar6 = 0x1000; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      Crt_RoundDoubleViaFrnd((double)(_DAT_00cf04d0 * (float)param_1[3]));
      uVar3 = TheTruncateItCalls();
      Crt_RoundDoubleViaFrnd((double)(_DAT_00cf04d0 * (float)param_1[4]));
      uVar4 = TheTruncateItCalls();
      piVar5 = (int *)(*(int *)(*param_1 + 0x1c) + ((uVar4 & 0x3f) * 0x40 + (uVar3 & 0x3f)) * 4);
      param_1[0x19] = (int)piVar5;
      piVar1 = param_1 + 0x1a;
      *piVar1 = *piVar5;
      *(int **)param_1[0x19] = param_1;
      if (*piVar1 != 0) {
        *(int **)(*piVar1 + 100) = piVar1;
        return;
      }
    }
    else {
      piVar5 = (int *)(iVar6 + 0x18);
      param_1[0x19] = (int)piVar5;
      piVar1 = param_1 + 0x1a;
      *piVar1 = *piVar5;
      *piVar5 = (int)param_1;
      if (*piVar1 != 0) {
        *(int **)(*piVar1 + 100) = piVar1;
      }
    }
  }
  return;
}

