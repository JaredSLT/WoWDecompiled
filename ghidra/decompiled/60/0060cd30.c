
void __thiscall Unit_C_FinishKitAnimDelay(int *param_1,int param_2)

{
  float10 fVar1;
  int iVar2;
  
  if ((param_1[0x344] != 0) && (-1 < (param_2 - param_1[0x345]) - param_1[0x344])) {
    iVar2 = param_1[0x346];
    fVar1 = (float10)(**(code **)(*param_1 + 0x6c))(iVar2);
    Unit_C_StoreMoveFloatFcAndTick((float)fVar1,iVar2);
    param_1[0x344] = 0;
  }
  return;
}

