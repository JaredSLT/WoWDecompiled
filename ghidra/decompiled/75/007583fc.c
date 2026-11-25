
void D3DXMatrixTranslation_DAT_00818a00(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar2 = DAT_00818a00;
  uVar1 = DAT_008189f8;
  FastExitMediaState();
  uVar3 = (undefined4)DAT_00818a00;
  *param_1 = DAT_00818a00;
  param_1[1] = 0;
  param_1[2] = uVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = param_2;
  param_1[7] = CONCAT44(uVar3,param_3);
  FastExitMediaState();
  return;
}

