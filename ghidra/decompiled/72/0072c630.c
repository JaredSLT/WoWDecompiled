
undefined4 * __thiscall
LCD_ConstructClient(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  LCD_ConstructBase();
  puVar1 = param_1 + 0x38;
  *puVar1 = 0;
  param_1[0x39] = 0;
  *puVar1 = puVar1;
  param_1[0x39] = (uint)puVar1 | 1;
  param_1[0x37] = 0;
  *param_1 = param_3;
  param_1[1] = param_4;
  if (*param_2 == '\0') {
    param_2 = s_World_of_Warcraft_0082e42c;
  }
  param_1[2] = param_2;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0xffffffff;
  param_1[0x2c] = 1;
  param_1[0x2d] = 0;
  param_1[0x20] = param_1;
  return param_1;
}

