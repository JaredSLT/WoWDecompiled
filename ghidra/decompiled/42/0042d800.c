
undefined4 __fastcall TheWindowProcedure_VkToKeyId(UINT param_1,uint *param_2)

{
  UINT UVar1;
  uint uVar2;
  
  if ((0x6f < (int)param_1) && ((int)param_1 < 0x7c)) {
    *param_2 = param_1 + 0x290;
    return 1;
  }
  if ((0x2f < (int)param_1) && ((int)param_1 < 0x3a)) {
    *param_2 = param_1;
    return 1;
  }
  switch(param_1) {
  case 8:
    *param_2 = 0x202;
    return 1;
  case 9:
    *param_2 = 0x203;
    return 1;
  case 0xd:
    *param_2 = 0x201;
    return 1;
  case 0x10:
    *param_2 = 0;
    return 1;
  case 0x11:
    *param_2 = 1;
    return 1;
  case 0x12:
    *param_2 = 2;
    return 1;
  case 0x13:
    *param_2 = 0x211;
    return 1;
  case 0x14:
    *param_2 = 0x20e;
    return 1;
  case 0x1b:
    *param_2 = 0x200;
    return 1;
  case 0x20:
    *param_2 = 0x20;
    return 1;
  case 0x21:
    *param_2 = 0x20c;
    return 1;
  case 0x22:
    *param_2 = 0x20d;
    return 1;
  case 0x23:
    *param_2 = 0x20b;
    return 1;
  case 0x24:
    *param_2 = 0x20a;
    return 1;
  case 0x25:
    *param_2 = 0x204;
    return 1;
  case 0x26:
    *param_2 = 0x205;
    return 1;
  case 0x27:
    *param_2 = 0x206;
    return 1;
  case 0x28:
    *param_2 = 0x207;
    return 1;
  case 0x2c:
    *param_2 = 0x212;
    return 1;
  case 0x2d:
    *param_2 = 0x208;
    return 1;
  case 0x2e:
    *param_2 = 0x209;
    return 1;
  case 0x60:
    *param_2 = 0x100;
    return 1;
  case 0x61:
    *param_2 = 0x101;
    return 1;
  case 0x62:
    *param_2 = 0x102;
    return 1;
  case 99:
    *param_2 = 0x103;
    return 1;
  case 100:
    *param_2 = 0x104;
    return 1;
  case 0x65:
    *param_2 = 0x105;
    return 1;
  case 0x66:
    *param_2 = 0x106;
    return 1;
  case 0x67:
    *param_2 = 0x107;
    return 1;
  case 0x68:
    *param_2 = 0x108;
    return 1;
  case 0x69:
    *param_2 = 0x109;
    return 1;
  case 0x6a:
    *param_2 = 0x10c;
    return 1;
  case 0x6b:
    *param_2 = 0x10a;
    return 1;
  case 0x6d:
    *param_2 = 0x10b;
    return 1;
  case 0x6e:
    *param_2 = 0x10e;
    return 1;
  case 0x6f:
    *param_2 = 0x10d;
    return 1;
  case 0x90:
    *param_2 = 0x20f;
    return 1;
  case 0x91:
    *param_2 = 0x210;
    return 1;
  }
  UVar1 = MapVirtualKeyA(param_1,2);
  uVar2 = UVar1 & 0xffff;
  *param_2 = uVar2;
  if ((uVar2 != 0) && (uVar2 < 0x100)) {
    return 1;
  }
  return 0;
}

