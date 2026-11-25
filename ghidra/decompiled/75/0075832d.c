
float10 D3DXMatrixDeterminant(undefined4 *param_1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined8 uVar3;
  undefined4 uVar7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar8;
  
  uVar2 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 10) >> 0x20);
  uVar7 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0xe) >> 0x20);
  uVar4 = PackedFloatingMUL(CONCAT44(uVar7,uVar7),*(undefined8 *)(param_1 + 9));
  uVar1 = PackedFloatingMUL(CONCAT44(uVar2,uVar2),*(undefined8 *)(param_1 + 0xd));
  uVar5 = PackedFloatingSUB(uVar4,uVar1);
  uVar1 = PackedFloatingMUL(CONCAT44((int)*(undefined8 *)(param_1 + 8),
                                     (int)*(undefined8 *)(param_1 + 8)),
                            *(undefined8 *)(param_1 + 0xe));
  uVar4 = PackedFloatingMUL(CONCAT44((int)*(undefined8 *)(param_1 + 0xc),
                                     (int)*(undefined8 *)(param_1 + 0xc)),
                            *(undefined8 *)(param_1 + 10));
  uVar4 = PackedFloatingSUB(uVar1,uVar4);
  uVar3 = PackedFloatingMUL(*(undefined8 *)(param_1 + 0xd),*(undefined8 *)(param_1 + 8));
  uVar1 = PackedFloatingMUL(*(undefined8 *)(param_1 + 9),*(undefined8 *)(param_1 + 0xc));
  uVar3 = PackedFloatingSUB(uVar3,uVar1);
  uVar2 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 6) >> 0x20);
  uVar6 = PackedFloatingMUL(uVar5,*(undefined8 *)(param_1 + 4));
  uVar1 = PackedFloatingMUL(uVar3,CONCAT44(uVar2,uVar2));
  uVar6 = PackedFloatingADD(uVar6,uVar1);
  uVar1 = PackedFloatingMUL(CONCAT44((int)uVar5,(int)((ulonglong)uVar4 >> 0x20)),
                            *(undefined8 *)(param_1 + 5));
  uVar1 = PackedFloatingSUB(uVar6,uVar1);
  uVar6 = PackedFloatingMUL(uVar1,CONCAT44(*param_1,(int)*(undefined8 *)(param_1 + 2)));
  uVar8 = PackedFloatingMUL(CONCAT44((int)uVar4,(int)uVar3),*(undefined8 *)(param_1 + 6));
  uVar4 = PackedFloatingMUL(uVar4,*(undefined8 *)(param_1 + 5));
  uVar1 = PackedFloatingMUL(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(int)((ulonglong)uVar3 >> 0x20)
                                    ),
                            CONCAT44((int)*(undefined8 *)(param_1 + 4),
                                     (int)*(undefined8 *)(param_1 + 4)));
  uVar1 = PackedFloatingADD(uVar1,uVar8);
  uVar1 = PackedFloatingSUB(uVar1,uVar4);
  uVar1 = PackedFloatingMUL(uVar1,CONCAT44(param_1[1],
                                           (int)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20)));
  uVar1 = PackedFloatingSUB(uVar6,uVar1);
  uVar1 = PackedFloatingAccumulate(uVar1,uVar1);
  FastExitMediaState();
  return (float10)(float)uVar1;
}

