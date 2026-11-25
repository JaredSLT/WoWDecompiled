
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LightSlot_ScaleAndNegateSwizzle(int param_1,char param_2)

{
  float fVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((((*(float *)(param_1 + 8) != DAT_007ffd74) || (*(float *)(param_1 + 0xc) != DAT_007ffd74)) ||
      (*(float *)(param_1 + 0x10) != DAT_007ffd74)) && (param_2 != '\0')) {
    local_c = 0.0;
    local_8 = 0.0;
    *(float *)(param_1 + 8) = *(float *)(param_1 + 8) * _DAT_007ff9d0;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) * _DAT_007ff9d0;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * _DAT_007ff9d0;
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * _DAT_007ff9d0;
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * _DAT_007ff9d0;
    cVar2 = ReturnBool_DAT_00c9e384();
    if (cVar2 == '\0') {
      local_c = 17066.666;
      local_8 = 17066.666;
    }
    fVar1 = *(float *)(param_1 + 8);
    *(float *)(param_1 + 8) = -(*(float *)(param_1 + 0x10) - local_c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = -(fVar1 - local_8);
  }
  return;
}

