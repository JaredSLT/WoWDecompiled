
void __thiscall GameObject_Strategy_AnimIndexOrMoveFloat(int *param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = M2Model_HasAnimId(*(undefined4 *)(&DAT_008607e4 + param_2 * 4));
  if ((iVar1 != 0) && ((**(code **)(*param_1 + 0x88))(param_2), param_2 == 0)) {
    fVar2 = (float10)(**(code **)(*(int *)param_1[1] + 0x6c))(0);
    Unit_C_StoreMoveFloatFcAndTick((float)fVar2,param_2);
  }
  return;
}

