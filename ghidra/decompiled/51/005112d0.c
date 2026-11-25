
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_TickMoveAxes(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  byte bVar5;
  float fVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST1;
  
  fVar8 = (float10)DAT_008089a8;
  fVar9 = (float10)*(float *)(DAT_00be0fe0 + 0x24) * (float10)*(float *)(DAT_00be0e6c + 0x24);
  if ((float10)DAT_008089a8 <= fVar9) {
    if ((float10)DAT_008089a4 <= fVar9) {
      fVar9 = (float10)DAT_008089a4;
    }
  }
  else {
    fVar9 = (float10)DAT_008089a8;
  }
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x40;
  iVar7 = 0;
  do {
    bVar5 = (char)iVar7 * '\x02';
    if ((*(uint *)(param_1 + 0x128) & 1 << (bVar5 & 0x1f)) == 0) goto switchD_005113cc_default;
    iVar1 = *(int *)(param_1 + 0x15c + iVar7 * 4);
    if ((iVar1 != 0) && (-1 < param_2 - iVar1)) {
      fVar9 = (float10)CameraClip_CommitAxisValue(iVar7,param_2);
      fVar8 = extraout_ST1;
    }
    if ((*(uint *)(param_1 + 0x128) & 1 << (bVar5 + 1 & 0x1f)) == 0) {
      uVar4 = param_2 - *(int *)(param_1 + 300 + iVar7 * 4);
      if ((int)uVar4 < 0) goto switchD_005113cc_default;
      *(int *)(param_1 + 300 + iVar7 * 4) = param_2;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x144 + iVar7 * 4) - *(int *)(param_1 + 300 + iVar7 * 4);
      uVar4 = uVar4 & ((int)uVar4 < 0) - 1;
      *(uint *)(param_1 + 0x128) = ~(3 << (bVar5 & 0x1f)) & *(uint *)(param_1 + 0x128);
    }
    fVar3 = _DAT_0080295c;
    switch(iVar7) {
    case 0:
      fVar10 = (float10)*(float *)(param_1 + 0x198) -
               (float10)*(float *)(DAT_00be0fbc + 0x24) * (float10)(int)uVar4 *
               (float10)_DAT_00801360;
      *(float *)(param_1 + 0x198) = (float)fVar10;
      if (fVar10 < fVar8) {
        *(float *)(param_1 + 0x198) = (float)fVar8;
      }
      if ((*(uint *)(param_1 + 0x90) & 0x4000000) == 0) {
        *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x198);
      }
      break;
    case 1:
      fVar10 = (float10)*(float *)(DAT_00be0fbc + 0x24) * (float10)(int)uVar4 *
               (float10)_DAT_00801360 + (float10)*(float *)(param_1 + 0x198);
      *(float *)(param_1 + 0x198) = (float)fVar10;
      if (fVar9 < fVar10) {
        *(float *)(param_1 + 0x198) = (float)fVar9;
      }
      if ((*(uint *)(param_1 + 0x90) & 0x4000000) == 0) {
        *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x198);
      }
      break;
    case 2:
      fVar6 = *(float *)(DAT_00be1094 + 0x24) * (float)(int)uVar4 * _DAT_00801360 * _DAT_007ffaac +
              *(float *)(param_1 + 0x210);
      *(float *)(param_1 + 0x210) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(param_1 + 0x210) = fVar6 - _DAT_0080295c;
      }
      goto LAB_00511519;
    case 3:
      fVar3 = *(float *)(param_1 + 0x210) -
              *(float *)(DAT_00be1094 + 0x24) * (float)(int)uVar4 * _DAT_00801360 * _DAT_007ffaac;
      bVar2 = fVar3 < DAT_007ffd74;
      *(float *)(param_1 + 0x210) = fVar3;
      if (bVar2) {
        *(float *)(param_1 + 0x210) = fVar3 + _DAT_0080295c;
      }
LAB_00511519:
      if ((*(uint *)(param_1 + 0x90) & 0x1000000) == 0) {
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x210);
      }
      break;
    case 4:
      fVar3 = *(float *)(DAT_00be0f78 + 0x24) * (float)(int)uVar4 * _DAT_00808ac8 * _DAT_007ffaac +
              *(float *)(param_1 + 0x1e0);
      *(float *)(param_1 + 0x1e0) = fVar3;
      fVar6 = DAT_008089d8;
      if (DAT_008089d8 < fVar3) {
LAB_005115be:
        *(float *)(param_1 + 0x1e0) = fVar6;
      }
      goto LAB_005115c4;
    case 5:
      fVar3 = *(float *)(param_1 + 0x1e0) -
              *(float *)(DAT_00be0f78 + 0x24) * (float)(int)uVar4 * _DAT_00808ac8 * _DAT_007ffaac;
      *(float *)(param_1 + 0x1e0) = fVar3;
      fVar6 = DAT_008089dc;
      if (fVar3 < DAT_008089dc) goto LAB_005115be;
LAB_005115c4:
      if ((*(uint *)(param_1 + 0x90) & 0x2000000) == 0) {
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x1e0);
      }
    }
switchD_005113cc_default:
    iVar7 = iVar7 + 1;
    if (5 < iVar7) {
      return;
    }
  } while( true );
}

