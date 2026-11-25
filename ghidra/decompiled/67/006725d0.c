
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void FarClip_StoreAndMarkDirty(float param_1)

{
  int iVar1;
  
  if (_DAT_00c7b498 != param_1) {
    _DAT_00c7b498 = param_1;
    iVar1 = TheTruncateItCalls();
    DAT_00c7b2b8 = 1 - iVar1;
    DAT_00ca82b0 = 1;
    DAT_00c89d90 = 1;
    _DAT_00ca8084 = 1;
    DAT_00c7b2bc = DAT_00c7b2b8;
  }
  return;
}

