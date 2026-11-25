
/* re-view.md: introduced as the function */

void __thiscall GameTimeSync(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_20 [7];
  
  iVar1 = param_1[8];
  puVar7 = local_20;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  if (iVar1 != 0) {
    iVar1 = GameTime_SecondsFromMinSec();
    iVar1 = iVar1 + param_1[8];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x5a0;
    }
    else {
      iVar1 = iVar1 % 0x5a0;
    }
    GameTime_StoreMinSecFromSeconds(iVar1);
  }
  if (param_1[9] != 0) {
    GameTime_RewriteBiasedFields(param_1[9],0);
  }
  iVar1 = GameTime_Div15180AfterZeroStruct();
  iVar6 = GameTime_Div15180AfterZeroStruct();
  iVar2 = GameTime_SecondsFromMinSec();
  iVar3 = GameTime_SecondsFromMinSec();
  iVar1 = (((iVar6 - iVar1) * 0x5a0 - iVar2) + iVar3) % 0x5a0;
  if ((param_3 == '\0') && (iVar1 < 1)) {
    iVar1 = -iVar1;
  }
  else {
    if (1 < iVar1) {
      uVar5 = GameTime_FormatDateTime(0x400);
      uVar4 = GameTime_FormatDateTime(0x400);
      RetOnly_428(0x10,10,s_GameTimeSync__skipping_forwards___008658e8,iVar1,uVar4,uVar5);
    }
    if (0 < iVar1) {
      do {
        GameTime_AdvanceMinuteMod5a0();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = 0;
  }
  puVar7 = local_20;
  puVar8 = param_1;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  if (iVar1 != 0) {
    param_1[0xd] = param_1[0xd] + iVar1;
    if (0 < iVar1) {
      do {
        GameTime_AdvanceMinuteMod5a0();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar5 = GameTime_SecondsFromMinSec();
    RetOnly_428(0x10,10,s_GameTimeSync__delta__d__differen_008658ac,0,param_1[0xd],uVar5);
  }
  return;
}

