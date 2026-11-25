
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ConsoleClient_ApproachStoredScale(float *param_1)

{
  float fVar1;
  float local_8;
  
  if (DAT_00c4eac8 == 0) {
    local_8 = 1.0;
  }
  else {
    local_8 = _DAT_007ff9d8 - _DAT_00c4ec10;
    if (_DAT_007ff9d8 < local_8) {
      local_8 = _DAT_007ff9d8;
      goto LAB_0063bdb2;
    }
  }
  if (local_8 <= DAT_007ffd74) {
    local_8 = 0.0;
  }
LAB_0063bdb2:
  if ((DAT_00c4eabc != 0) && (DAT_00c4e960 != '\0')) {
    ConsoleClient_ExecLine();
    DAT_00c4eabc = DAT_00c4eabc + -1;
  }
  if (_DAT_00864548 != local_8) {
    if (DAT_00c4ec38 == 0) {
      fVar1 = _DAT_007ff9d8;
      if (local_8 < _DAT_00864548) {
        fVar1 = _DAT_008030a0;
      }
      _DAT_00864548 = fVar1 * *param_1 * _DAT_0080a1e8 + _DAT_00864548;
      if (DAT_00c4eac8 == 0) {
        if (local_8 < _DAT_00864548) {
          _DAT_00864548 = local_8;
        }
      }
      else if (_DAT_00864548 < local_8) {
        _DAT_00864548 = local_8;
      }
    }
    else {
      _DAT_00864548 = local_8;
    }
    StoreFourDwordsAtPlus8();
    StoreFourDwordsAtPlus8();
  }
  return 1;
}

