
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CameraClip_StoreB0Triple_ConsoleVar_Set(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  undefined1 local_2c [40];
  
  *(undefined4 *)(param_1 + (param_2 * 3 + 0x2d) * 4) = param_4;
  pfVar2 = (float *)(param_2 * 0xc + 0xb0 + param_1);
  *pfVar2 = param_3;
  *(undefined4 *)(param_2 * 0xc + 0xb8 + param_1) = param_5;
  uVar3 = 0;
  do {
    fVar1 = *pfVar2;
    if (*(int *)((int)&DAT_0084f474 + uVar3) != 0) {
      fVar1 = fVar1 * _DAT_00803a78;
    }
    SStr_PrintfVaStack(local_2c,0x28,&DAT_00835160,(double)fVar1);
    ConsoleVar_Set(local_2c,1,0,0,1);
    uVar3 = uVar3 + 4;
    pfVar2 = pfVar2 + 1;
  } while (uVar3 < 0xc);
  return;
}

