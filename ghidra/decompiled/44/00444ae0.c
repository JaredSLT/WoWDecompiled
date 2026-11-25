
void __thiscall WowIni_AppendFmtGrow(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = Crt_vsnprintf(&DAT_008856f0,0x100,param_3,&stack0x0000000c,param_1);
  if (uVar2 == 0x100) {
    uVar2 = 0xff;
    DAT_008857ef = 0;
  }
  else if ((int)uVar2 < 1) {
    return;
  }
  uVar5 = param_2[1] + uVar2;
  if (*param_2 < uVar5) {
    uVar4 = param_2[3];
    if (uVar4 == 0) {
      if (uVar5 < 0x100) {
        uVar4 = uVar5;
        for (uVar1 = uVar5 - 1 & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar4 = uVar1;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        param_2[3] = 0x100;
        uVar4 = 0x100;
      }
    }
    if (uVar5 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
    }
    Buf_SetSizeReallocField8Align10(uVar5);
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      puVar3 = (undefined1 *)(param_2[2] + param_2[1] + uVar5);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = (&DAT_008856f0)[uVar5];
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  param_2[1] = param_2[1] + uVar2;
  return;
}

