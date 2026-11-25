
undefined1 __fastcall EmitRunOrLiteral_DAT_008750e8_Mode2(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *extraout_ECX;
  int *extraout_ECX_00;
  uint uVar3;
  undefined1 local_1;
  
  local_1 = 0;
  if (param_1[1] == 2) {
    while ((param_1[0x11] < param_1[0x12] && (((undefined4 *)*param_1)[1] != 0))) {
      uVar3 = (uint)**(byte **)*param_1;
      uVar2 = param_1[0xd];
      local_1 = 1;
      if (uVar3 == uVar2) {
LAB_007373ea:
        if (param_1[0xe] == 0xff) {
LAB_007373fb:
          if (uVar2 < 0x100) {
            EmitRepeatByte_DAT_008750e8();
            param_1 = extraout_ECX;
          }
          param_1[0xe] = 1;
          goto LAB_0073740a;
        }
        param_1[0xe] = param_1[0xe] + 1;
      }
      else {
        if (param_1[0xe] != 1) {
          if (uVar3 == uVar2) goto LAB_007373ea;
          goto LAB_007373fb;
        }
        param_1[0x98] =
             *(uint *)(&DAT_008750e8 + ((uint)*(byte *)((int)param_1 + 0x263) ^ uVar2 & 0xff) * 4) ^
             param_1[0x98] << 8;
        *(undefined1 *)(uVar2 + 0x58 + (int)param_1) = 1;
        *(char *)(param_1[9] + param_1[0x11]) = (char)uVar2;
        param_1[0x11] = param_1[0x11] + 1;
LAB_0073740a:
        param_1[0xd] = uVar3;
      }
      *(int *)*param_1 = *(int *)*param_1 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar1 = (int *)(*param_1 + 0xc);
        *piVar1 = *piVar1 + 1;
      }
    }
  }
  else {
    while (((param_1[0x11] < param_1[0x12] && (((undefined4 *)*param_1)[1] != 0)) &&
           (param_1[3] != 0))) {
      uVar3 = (uint)**(byte **)*param_1;
      uVar2 = param_1[0xd];
      local_1 = 1;
      if (uVar3 == uVar2) {
LAB_007374a5:
        if (param_1[0xe] == 0xff) {
LAB_007374b6:
          if (uVar2 < 0x100) {
            EmitRepeatByte_DAT_008750e8();
            param_1 = extraout_ECX_00;
          }
          param_1[0xe] = 1;
          goto LAB_007374c5;
        }
        param_1[0xe] = param_1[0xe] + 1;
      }
      else {
        if (param_1[0xe] != 1) {
          if (uVar3 == uVar2) goto LAB_007374a5;
          goto LAB_007374b6;
        }
        param_1[0x98] =
             *(uint *)(&DAT_008750e8 + ((uint)*(byte *)((int)param_1 + 0x263) ^ uVar2 & 0xff) * 4) ^
             param_1[0x98] << 8;
        *(undefined1 *)(uVar2 + 0x58 + (int)param_1) = 1;
        *(char *)(param_1[9] + param_1[0x11]) = (char)uVar2;
        param_1[0x11] = param_1[0x11] + 1;
LAB_007374c5:
        param_1[0xd] = uVar3;
      }
      *(int *)*param_1 = *(int *)*param_1 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar1 = (int *)(*param_1 + 0xc);
        *piVar1 = *piVar1 + 1;
      }
      param_1[3] = param_1[3] + -1;
    }
  }
  return local_1;
}

