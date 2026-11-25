
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXMatrixRotationQuaternion_DAT_00818938(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 uVar8;
  ulonglong uVar7;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar10 = *param_2;
  uVar3 = param_2[1];
  uVar1 = PackedFloatingADD(uVar10,uVar10);
  uVar2 = PackedFloatingADD(uVar3,uVar3);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar11 = CONCAT44(uVar8,uVar8);
  uVar5 = PackedFloatingMUL(uVar10,uVar1);
  uVar10 = CONCAT44((int)uVar1,(int)uVar2);
  uVar9 = PackedFloatingMUL(uVar1,uVar11);
  uVar2 = PackedFloatingMUL(CONCAT44((int)uVar3,(int)uVar3),uVar10);
  uVar3 = PackedFloatingMUL(uVar10,CONCAT44(uVar4,uVar4));
  uVar10 = PackedFloatingMUL(uVar10,uVar11);
  uVar1 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(int)((ulonglong)uVar3 >> 0x20));
  param_1[6] = 0;
  uVar11 = PackedFloatingADD(CONCAT44((int)uVar2,(int)uVar2),uVar5);
  uVar2 = PackedFloatingAccumulate(uVar5,uVar5);
  uVar10 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),(int)uVar10);
  uVar6 = PackedFloatingSUBR(uVar2,CONCAT44(_DAT_0081893c,DAT_00818938));
  uVar5 = PackedFloatingSUBR(uVar11,CONCAT44(_DAT_0081893c,DAT_00818938));
  uVar2 = PackedFloatingADD(uVar1,uVar10);
  param_1[5] = uVar6 & 0xffffffff;
  uVar7 = PackedFloatingSUB(uVar1,uVar10);
  uVar6 = PackedFloatingADD(uVar3,uVar9);
  uVar10 = PackedFloatingSUB(uVar3,uVar9);
  param_1[3] = uVar6 & 0xffffffff;
  uVar6 = (ulonglong)DAT_00818938;
  param_1[1] = uVar7 >> 0x20;
  param_1[2] = CONCAT44((int)uVar5,(int)uVar7);
  *param_1 = CONCAT44((int)uVar2,(int)((ulonglong)uVar5 >> 0x20));
  param_1[4] = CONCAT44((int)uVar10,(int)((ulonglong)uVar2 >> 0x20));
  param_1[7] = uVar6 << 0x20;
  FastExitMediaState();
  return;
}

