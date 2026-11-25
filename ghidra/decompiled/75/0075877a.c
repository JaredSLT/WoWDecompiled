
void D3DXMatrixTranspose(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = *param_2;
  uVar2 = param_2[2];
  uVar3 = param_2[5];
  uVar4 = param_2[7];
  *param_1 = CONCAT44((int)uVar2,(int)uVar1);
  param_1[2] = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = param_2[1];
  uVar2 = param_2[3];
  uVar5 = param_2[4];
  param_1[5] = CONCAT44((int)uVar4,(int)uVar3);
  param_1[7] = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(int)((ulonglong)uVar3 >> 0x20));
  uVar3 = param_2[6];
  param_1[4] = CONCAT44((int)uVar2,(int)uVar1);
  param_1[6] = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(int)((ulonglong)uVar1 >> 0x20));
  param_1[3] = CONCAT44((int)((ulonglong)uVar3 >> 0x20),(int)((ulonglong)uVar5 >> 0x20));
  param_1[1] = CONCAT44((int)uVar3,(int)uVar5);
  FastExitMediaState();
  return;
}

