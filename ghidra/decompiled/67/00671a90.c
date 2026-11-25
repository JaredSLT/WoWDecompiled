
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_StepColor9c_DayNight178_LerpA4(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int aiStack_2c [6];
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  iVar4 = TheTruncateItCalls();
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  uStack_10 = (uint)*(byte *)(param_1 + 0x9d);
  uStack_c = (uint)*(byte *)(param_1 + 0x9c);
  aiStack_2c[3] = (uint)*(byte *)(param_1 + 0xf6);
  uStack_14 = (uint)*(byte *)(param_1 + 0x9e);
  aiStack_2c[0] = (uint)*(byte *)(param_1 + 0xf6) - (uint)*(byte *)(param_1 + 0x9e);
  aiStack_2c[4] = (uint)*(byte *)(param_1 + 0xf5);
  aiStack_2c[5] = (uint)*(byte *)(param_1 + 0xf4);
  uStack_8 = 0;
  bVar2 = false;
  aiStack_2c[1] = (uint)*(byte *)(param_1 + 0xf5) - (uint)*(byte *)(param_1 + 0x9d);
  aiStack_2c[2] = (uint)*(byte *)(param_1 + 0xf4) - (uint)*(byte *)(param_1 + 0x9c);
  uVar5 = 0;
  do {
    if (*(int *)((int)aiStack_2c + uVar5) != 0) {
      bVar2 = true;
      if (*(int *)((int)aiStack_2c + uVar5) < 1) {
        iVar6 = *(int *)((int)&uStack_14 + uVar5) - iVar4;
        *(int *)((int)&uStack_14 + uVar5) = iVar6;
        iVar7 = *(int *)((int)aiStack_2c + uVar5 + 0xc);
        if (iVar6 < iVar7) goto LAB_0069e835;
      }
      else {
        iVar6 = *(int *)((int)&uStack_14 + uVar5) + iVar4;
        *(int *)((int)&uStack_14 + uVar5) = iVar6;
        iVar7 = *(int *)((int)aiStack_2c + uVar5 + 0xc);
        if (iVar7 < iVar6) {
LAB_0069e835:
          *(int *)((int)&uStack_14 + uVar5) = iVar7;
        }
      }
    }
    uVar5 = uVar5 + 4;
    if (0xb < uVar5) {
      *(undefined1 *)(param_1 + 0x9e) = (undefined1)uStack_14;
      *(undefined1 *)(param_1 + 0x9d) = (undefined1)uStack_10;
      *(undefined1 *)(param_1 + 0x9c) = (undefined1)uStack_c;
      if (((*(byte *)(param_1 + 0x90) & 1) == 0) && (!bVar2)) {
        iVar4 = WorldFrame_FillDayNight_Ptr();
        uVar1 = *(undefined4 *)(iVar4 + 0x178);
        *(undefined4 *)(param_1 + 0x9c) = uVar1;
        *(undefined4 *)(param_1 + 0xf4) = uVar1;
      }
      fVar3 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0xf8);
      if (fVar3 != DAT_007ffd74) {
        if (DAT_007ffd74 <= fVar3) {
          fVar3 = *(float *)(param_1 + 0xa4) - _DAT_00810808 * DAT_00c62510;
          *(float *)(param_1 + 0xa4) = fVar3;
          if (fVar3 < *(float *)(param_1 + 0xf8)) {
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xf8);
          }
        }
        else {
          fVar3 = _DAT_00810808 * DAT_00c62510 + *(float *)(param_1 + 0xa4);
          *(float *)(param_1 + 0xa4) = fVar3;
          if (*(float *)(param_1 + 0xf8) < fVar3) {
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xf8);
          }
        }
      }
      if (((*(uint *)(param_1 + 0x20) & 1) != 0) || (*(uint *)(param_1 + 0x20) == 0)) {
        Entity_RefreshGroundAreaAndF8();
      }
      return;
    }
  } while( true );
}

