
void __fastcall ByteBuf_ReallocTagE_2(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  for (; param_2 != 0; param_2 = param_2 / 0xff) {
    uVar3 = param_1[1] + 1;
    if (*param_1 < uVar3) {
      uVar2 = param_1[3];
      if (uVar2 == 0) {
        if (uVar3 < 0x100) {
          uVar2 = uVar3;
          for (uVar1 = param_1[1] & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar2 = uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          param_1[3] = 0x100;
          uVar2 = 0x100;
        }
      }
      if (uVar3 % uVar2 != 0) {
        uVar3 = (uVar2 - uVar3 % uVar2) + uVar3;
      }
      ByteBuf_ReallocTagE(uVar3);
    }
    uVar3 = param_1[1];
    param_1[1] = uVar3 + 1;
    *(char *)(param_1[2] + uVar3) = (char)((ulonglong)param_2 % 0xff);
  }
  uVar3 = param_1[1] + 1;
  if (*param_1 < uVar3) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      if (uVar3 < 0x100) {
        uVar2 = uVar3;
        for (uVar1 = param_1[1] & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar2 = uVar1;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        param_1[3] = 0x100;
        uVar2 = 0x100;
      }
    }
    if (uVar3 % uVar2 != 0) {
      uVar3 = (uVar2 - uVar3 % uVar2) + uVar3;
    }
    ByteBuf_ReallocTagE(uVar3);
  }
  uVar3 = param_1[1];
  param_1[1] = uVar3 + 1;
  *(undefined1 *)(param_1[2] + uVar3) = 0xff;
  return;
}

