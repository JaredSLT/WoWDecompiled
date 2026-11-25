
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Object_C_TickModelBlends(int *param_1)

{
  longlong *plVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  longlong lVar11;
  float local_c;
  
  plVar1 = (longlong *)param_1[2];
  lVar6 = *plVar1;
  if ((((DAT_00b4e2d8 == (int)*plVar1) && (DAT_00b4e2dc == *(int *)((int)plVar1 + 4))) &&
      (lVar11 = TheActivePlayerGetter(), lVar11 != lVar6)) && (*(int *)(DAT_00c4daf8 + 0x28) != 0))
  {
    (**(code **)(*param_1 + 0x30))();
  }
  uVar7 = thunk_ServerLink_TruncTickOrTsc();
  iVar8 = param_1[0x37];
  if (iVar8 == 0) {
    iVar8 = param_1[0x36];
  }
  if (iVar8 != 0) {
    iVar8 = param_1[0x3c];
    if (iVar8 != 0) {
      if ((int)((uVar7 - param_1[0x3b]) - iVar8) < 0) {
        fVar4 = (float)(int)(uVar7 - param_1[0x3b]) / (float)iVar8;
        fVar5 = DAT_007ffd74;
        if ((DAT_007ffd74 <= fVar4) && (fVar5 = _DAT_007ff9d8, fVar4 <= _DAT_007ff9d8)) {
          fVar5 = fVar4 * fVar4 * fVar4;
        }
        param_1[0x3d] =
             (int)(((float)param_1[0x3f] - (float)param_1[0x3e]) * fVar5 + (float)param_1[0x3e]);
      }
      else {
        param_1[0x3c] = 0;
        param_1[0x3d] = param_1[0x3f];
      }
    }
    Unit_C_StoreModelField180((float)param_1[0x40] * (float)param_1[0x3d]);
  }
  uVar2 = param_1[0x28];
  if ((uVar2 != 0) && (uVar2 < uVar7)) {
    if ((int)(uVar7 - uVar2) < 2000) {
      fVar4 = (float)(int)(uVar7 - uVar2) * _DAT_0080c698 * _DAT_0080c610;
      fVar9 = (float10)(**(code **)(*param_1 + 0x1c))();
      fVar10 = (float10)fcos((float10)fVar4);
      fVar9 = (-fVar10 * (float10)_DAT_007ffa24 + (float10)_DAT_007ffa24) *
              (fVar9 - (float10)(float)param_1[0x29]) + (float10)(float)param_1[0x29];
    }
    else {
      fVar9 = (float10)*(float *)(param_1[2] + 0x10);
      param_1[0x28] = 0;
    }
    param_1[0x24] = (int)(float)fVar9;
  }
  iVar8 = param_1[0x2c];
  while ((iVar8 != 0 && (-1 < (int)(uVar7 - *(int *)(iVar8 + 0x50))))) {
    CMissile_FreeReasonAndReleaseChunk();
    iVar8 = param_1[0x2c];
  }
  for (piVar3 = (int *)param_1[0x2c]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x21]) {
    local_c = (float)(piVar3[0x14] - uVar7) * _DAT_0080c698;
    if (DAT_007ffd74 <= local_c) {
      if (local_c <= _DAT_007ff9d8) {
        local_c = local_c * local_c * local_c;
      }
      else {
        local_c = 1.0;
      }
    }
    else {
      local_c = 0.0;
    }
    if (*piVar3 != 0) {
      Unit_C_StoreModelField180(local_c);
    }
  }
  return;
}

