
void __fastcall Vec3Lerp_eax_low_z(undefined4 param_1,undefined8 *param_2)

{
  undefined8 *in_EAX;
  undefined8 in_MM2;
  undefined8 in_MM3;
  undefined8 uVar1;
  undefined8 in_MM4;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 in_MM5;
  undefined8 in_MM6;
  undefined8 in_MM7;
  
  uVar1 = PackedFloatingMUL(in_MM3,in_MM7);
  uVar2 = PackedFloatingReciprocalIter1(in_MM4,in_MM5);
  uVar1 = PackedFloatingADD(in_MM2,uVar1);
  uVar3 = PackedFloatingReciprocalIter2(uVar2,in_MM5);
  uVar1 = PackedFloatingAccumulate(uVar1,uVar1);
  uVar2 = PackedFloatingSUB(*param_2,in_MM6);
  uVar1 = PackedFloatingMUL(uVar1,uVar3);
  uVar3 = PackedFloatingSUB((ulonglong)*(uint *)(param_2 + 1),in_MM7);
  uVar2 = PackedFloatingMUL(uVar2,uVar1);
  uVar3 = PackedFloatingMUL(uVar3,uVar1);
  uVar1 = PackedFloatingADD(uVar2,in_MM6);
  uVar2 = PackedFloatingADD(uVar3,in_MM7);
  *in_EAX = uVar1;
  *(int *)(in_EAX + 1) = (int)uVar2;
  FastExitMediaState();
  return;
}

