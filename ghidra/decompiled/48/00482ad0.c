
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall WorldFrame_FillDayNight(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  longlong lVar9;
  float local_10;
  uint local_c;
  undefined4 uStack_8;
  
  puVar3 = (undefined4 *)WorldFrame_FillDayNight_Ptr();
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x65b8) + 0x3c);
  puVar3[0xf] = param_2;
  puVar3[0xd] = uVar6;
  local_c = thunk_ServerLink_TruncTickOrTsc();
  uStack_8 = 0;
  puVar3[0xe] = (float)local_c * _DAT_00801360;
  iVar7 = *(int *)(param_1 + 0x65b8);
  puVar3[6] = *(undefined4 *)(iVar7 + 8);
  puVar3[7] = *(undefined4 *)(iVar7 + 0xc);
  puVar3[8] = *(undefined4 *)(iVar7 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x65b8) + 4))(&local_10);
  pfVar1 = (float *)(puVar3 + 9);
  *pfVar1 = local_10;
  puVar3[10] = local_c;
  puVar3[0xb] = uStack_8;
  fVar2 = _DAT_007ff9d8 /
          SQRT((float)puVar3[0xb] * (float)puVar3[0xb] +
               (float)puVar3[10] * (float)puVar3[10] + *pfVar1 * *pfVar1);
  *pfVar1 = fVar2 * *pfVar1;
  puVar3[10] = fVar2 * (float)puVar3[10];
  puVar3[0xb] = fVar2 * (float)puVar3[0xb];
  lVar9 = TheActivePlayerGetter();
  if (lVar9 != 0) {
    piVar4 = (int *)TheTypedLookup(lVar9,0x508);
    if (piVar4 != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(&local_10);
      puVar3[3] = *puVar5;
      puVar3[4] = puVar5[1];
      puVar3[5] = puVar5[2];
    }
  }
  uVar6 = GameTime_SecondsFromMinSec();
  *puVar3 = uVar6;
  fVar8 = (float10)DayPhase();
  puVar3[1] = (float)fVar8;
  iVar7 = GameTime_Div15180AfterZeroStruct();
  puVar3[2] = (float)iVar7;
  puVar3[0x10] = *(undefined4 *)(DAT_00c6326c + 0x14);
  return;
}

