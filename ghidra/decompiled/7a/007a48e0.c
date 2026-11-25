
void __fastcall Sound_RegisterOutputCvars_SoundOutputSystem(undefined4 *param_1,code *param_2,code *param_3)

{
  uint *puVar1;
  
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xc;
  param_1[6] = 0xac44;
  param_1[7] = 0xc;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  puVar1 = param_1 + 8;
  param_1[0xb] = 0x40800000;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  *puVar1 = 0x80;
  param_1[0xc] = 1;
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_2)();
  (*param_3)();
  (*param_3)();
  (*param_3)();
  (*param_2)();
  *puVar1 = *puVar1 & 0xfffffdff | 2;
  return;
}

