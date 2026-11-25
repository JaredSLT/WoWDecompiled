
void __fastcall
StoreSevenMaskedFields(uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8)

{
  uint uVar1;
  
  if (param_2 != (uint *)0x0) {
    if ((param_1 & 0x3f) == 0x3f) {
      *param_2 = 0xffffffff;
    }
    else {
      *param_2 = param_1 & 0x3f;
    }
  }
  if (param_3 != (uint *)0x0) {
    uVar1 = param_1 >> 6 & 0x1f;
    if (uVar1 == 0x1f) {
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = uVar1;
    }
  }
  if (param_4 != (uint *)0x0) {
    uVar1 = param_1 >> 0xb & 7;
    if (uVar1 == 7) {
      *param_4 = 0xffffffff;
    }
    else {
      *param_4 = uVar1;
    }
  }
  if (param_5 != (uint *)0x0) {
    uVar1 = param_1 >> 0xe & 0x3f;
    if (uVar1 == 0x3f) {
      *param_5 = 0xffffffff;
    }
    else {
      *param_5 = uVar1;
    }
  }
  if (param_6 != (uint *)0x0) {
    uVar1 = param_1 >> 0x14 & 0xf;
    if (uVar1 == 0xf) {
      *param_6 = 0xffffffff;
    }
    else {
      *param_6 = uVar1;
    }
  }
  if (param_7 != (uint *)0x0) {
    uVar1 = param_1 >> 0x18 & 0x1f;
    if (uVar1 == 0x1f) {
      *param_7 = 0xffffffff;
    }
    else {
      *param_7 = uVar1;
    }
  }
  if (param_8 != (uint *)0x0) {
    uVar1 = param_1 >> 0x1d & 3;
    if (uVar1 == 3) {
      *param_8 = 0xffffffff;
      return;
    }
    *param_8 = uVar1;
  }
  return;
}

