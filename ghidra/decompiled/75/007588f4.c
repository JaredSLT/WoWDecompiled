
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXMatrixRotationQuaternion_PosNeg_DAT_00818938(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 in_MM3;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  
  uVar3 = *param_2;
  uVar10 = param_2[1];
  uVar7 = PackedSwapDWords(in_MM3,uVar3);
  uVar1 = PackedFloatingADD(uVar3,uVar3);
  uVar4 = PackedFloatingADD(uVar10,uVar10);
  uVar2 = PackedFloatingMUL(uVar1,uVar3);
  uVar5 = PackedFloatingMUL(uVar3,uVar4);
  uVar8 = PackedFloatingMUL(uVar7,uVar4);
  uVar7 = PackedFloatingMUL(uVar4,uVar10);
  uVar1 = PackedFloatingMUL(CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                                     (int)((ulonglong)uVar3 >> 0x20)),
                            CONCAT44((int)uVar4,(int)uVar1));
  uVar3 = PackedFloatingSUBR(uVar2,CONCAT44(_DAT_0081893c,DAT_00818938));
  uVar9 = PackedFloatingPosNegAccumulate(uVar8,uVar8);
  uVar10 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar2 = PackedFloatingPosNegAccumulate(uVar1,uVar1);
  uVar6 = PackedFloatingPosNegAccumulate(uVar5,uVar5);
  uVar3 = PackedFloatingSUB(uVar3,CONCAT44((int)uVar7,(int)uVar7));
  uVar1 = PackedSwapDWords(uVar7,uVar6);
  uVar11 = PackedFloatingSUBR(uVar10,CONCAT44(_DAT_0081893c,DAT_00818938));
  param_1[6] = 0;
  param_1[4] = CONCAT44((int)uVar9,(int)uVar1);
  param_1[1] = uVar6 & 0xffffffff;
  param_1[5] = uVar11 >> 0x20;
  uVar6 = (ulonglong)DAT_00818938;
  *param_1 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(int)((ulonglong)uVar3 >> 0x20));
  param_1[2] = CONCAT44((int)uVar3,(int)uVar2);
  param_1[3] = uVar9 >> 0x20;
  param_1[7] = uVar6 << 0x20;
  FastExitMediaState();
  return;
}

