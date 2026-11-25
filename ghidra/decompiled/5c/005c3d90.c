
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: named as code in this sentence */

void __thiscall
Mat44_StoreOrthoOrError57(float *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  float fVar1;
  
  if (((param_2 != param_3) && (param_4 != param_5)) && (param_6 < param_7)) {
    param_1[4] = 0.0;
    fVar1 = _DAT_00801628;
    param_1[8] = 0.0;
    param_1[1] = 0.0;
    param_1[9] = 0.0;
    param_1[2] = 0.0;
    param_1[6] = 0.0;
    param_1[3] = 0.0;
    param_1[7] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xf] = 1.0;
    *param_1 = fVar1 / (param_3 - param_2);
    param_1[0xc] = -((param_2 + param_3) / (param_3 - param_2));
    param_1[5] = _DAT_00801628 / (param_5 - param_4);
    param_1[0xd] = -((param_4 + param_5) / (param_5 - param_4));
    param_1[10] = _DAT_00801628 / (param_7 - param_6);
    param_1[0xe] = -((param_6 + param_7) / (param_7 - param_6));
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

