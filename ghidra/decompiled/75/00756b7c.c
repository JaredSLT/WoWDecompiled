
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXQuaternionMultiply_DAT_00818950(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar3 = *param_3;
  uVar5 = param_3[1];
  uVar8 = *param_2;
  uVar1 = param_2[1];
  uVar4 = CONCAT44((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar6 = CONCAT44((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar2 = PackedFloatingMUL(uVar3,uVar1);
  uVar3 = PackedFloatingMUL(uVar5,uVar8);
  uVar7 = PackedFloatingMUL(uVar6 ^ _DAT_00818950,uVar8);
  uVar5 = PackedFloatingMUL(uVar4,uVar1);
  uVar3 = PackedFloatingADD(uVar2 ^ _DAT_00818950,uVar3);
  uVar5 = PackedFloatingSUB(uVar5,uVar7);
  uVar9 = PackedFloatingMUL(uVar6,uVar1);
  uVar5 = PackedFloatingAccumulate(uVar5,uVar3);
  uVar7 = PackedFloatingMUL(uVar4 ^ _DAT_00818950,uVar8);
  uVar2 = param_3[1] ^ _DAT_00818950;
  uVar3 = PackedFloatingMUL(*param_3,uVar8);
  *param_1 = uVar5;
  uVar5 = PackedFloatingMUL(uVar2,uVar1);
  uVar8 = PackedFloatingADD(uVar7,uVar9);
  uVar3 = PackedFloatingSUB(uVar5,uVar3);
  uVar3 = PackedFloatingAccumulate(uVar8,uVar3);
  param_1[1] = uVar3;
  FastExitMediaState();
  return;
}

