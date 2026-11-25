
void __fastcall
Blit_ScaleFixed16_DwordOrWord(int param_1,int param_2,undefined4 *param_3,uint param_4,int param_5,
            undefined4 *param_6,int param_7,uint param_8,uint param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if ((((param_1 != 0) && (param_2 < 9)) && (param_6 != (undefined4 *)0x0)) && (param_7 < 9)) {
    if ((param_2 == 1) && (param_7 == 1)) {
      uVar1 = (int)param_3 << 0x10;
      uVar2 = param_4 << 0x10;
      uVar3 = 0;
      if (param_9 != 0) {
        param_3 = param_6;
        param_4 = param_9;
        do {
          uVar6 = 0;
          puVar5 = param_3;
          for (uVar4 = param_8; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar5 = *(undefined4 *)((uVar3 >> 0x10) * param_5 + param_1 + (uVar6 >> 0x10) * 4);
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 + uVar1 / param_8;
          }
          param_3 = (undefined4 *)((int)param_3 + param_10);
          uVar3 = uVar3 + uVar2 / param_9;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
        return;
      }
    }
    else {
      uVar1 = (int)param_3 << 0x10;
      uVar2 = param_4 << 0x10;
      uVar3 = 0;
      if (param_9 != 0) {
        param_3 = param_6;
        param_4 = param_9;
        do {
          uVar6 = 0;
          puVar5 = param_3;
          for (uVar4 = param_8; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined2 *)puVar5 =
                 *(undefined2 *)((uVar3 >> 0x10) * param_5 + param_1 + (uVar6 >> 0x10) * 2);
            puVar5 = (undefined4 *)((int)puVar5 + 2);
            uVar6 = uVar6 + uVar1 / param_8;
          }
          param_3 = (undefined4 *)((int)param_3 + param_10);
          uVar3 = uVar3 + uVar2 / param_9;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
      }
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

