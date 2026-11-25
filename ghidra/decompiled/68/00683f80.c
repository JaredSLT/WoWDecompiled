
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void M2Model_FadeLinkByRadius68(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  uint uVar10;
  float local_c;
  float local_8;
  
  fVar5 = _DAT_008101a0 - _DAT_00810194;
  fVar6 = _DAT_008101a4 - _DAT_00810198;
  local_c = _DAT_008101a8;
  if (_DAT_00c7b498 < _DAT_008101a8) {
    local_c = _DAT_00c7b498;
  }
  local_c = local_c - _DAT_0081019c;
  if (((DAT_00c7caec & 1) != 0) || (uVar2 = DAT_00c7caec, DAT_00c7caec == 0)) {
    uVar2 = 0;
  }
  do {
    do {
      uVar10 = uVar2;
      if (((uVar10 & 1) != 0) || (uVar10 == 0)) {
        return;
      }
      uVar2 = *(uint *)(DAT_00c7cae4 + 4 + uVar10);
      iVar3 = *(int *)(uVar10 + 0x16c);
      piVar1 = (int *)(uVar10 + 0x16c);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(uVar10 + 0x170);
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar9 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar9 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar9 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar10 + 0x170);
        *piVar1 = 0;
        *(undefined4 *)(uVar10 + 0x170) = 0;
      }
      if (*(code **)(uVar10 + 0x174) != (code *)0x0) {
        (**(code **)(uVar10 + 0x174))();
      }
    } while ((*(int *)(uVar10 + 0x88) == 0) ||
            (M2Model_StoreMatrixAtBc(uVar10 + 0xcc), ((byte)DAT_00c7b2a4 & 1) == 0));
    local_8 = 1.0;
    fVar7 = *(float *)(uVar10 + 0x5c) - DAT_00c7cf20;
    fVar8 = *(float *)(uVar10 + 0x60) - DAT_00c7cf24;
    fVar7 = SQRT(fVar7 * fVar7 + fVar8 * fVar8) - *(float *)(uVar10 + 0x68);
    if (*(float *)(uVar10 + 0x68) < _DAT_00810190 == (*(float *)(uVar10 + 0x68) == _DAT_00810190))
    goto LAB_0068414d;
    if (*(float *)(uVar10 + 0x68) < _DAT_00810188 == (*(float *)(uVar10 + 0x68) == _DAT_00810188)) {
      if (*(float *)(uVar10 + 0x68) < _DAT_0081018c == (*(float *)(uVar10 + 0x68) == _DAT_0081018c))
      {
        local_8 = (fVar7 - local_c) / _DAT_0081019c;
      }
      else {
        local_8 = (fVar7 - fVar6) / _DAT_00810198;
      }
    }
    else {
      local_8 = (fVar7 - fVar5) / _DAT_00810194;
    }
    local_8 = _DAT_007ff9d8 - local_8;
    if (_DAT_007ff9d8 < local_8) {
      local_8 = 1.0;
      goto LAB_0068414d;
    }
    if ((DAT_007ffd74 <= local_8) && (DAT_007ffd74 < local_8)) {
LAB_0068414d:
      M2Model_LinkOrUnlinkAt44(1);
      M2Model_StoreField1d8Or50(1);
      WEntity_StorePair3bc(Light_AccumDayNightOrObject,uVar10);
      Unit_C_StoreModelField180(local_8);
    }
  } while( true );
}

