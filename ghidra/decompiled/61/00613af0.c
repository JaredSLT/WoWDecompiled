
void __fastcall Object_C_CreateBase(int *param_1)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  param_1[0x39] = param_1[0x39] | 4;
  iVar1 = (**(code **)(*param_1 + 0x68))();
  uVar2 = -(uint)(iVar1 != 0) & 2000;
  fVar3 = (float10)(**(code **)(*param_1 + 0x6c))(uVar2);
  Unit_C_StoreMoveFloatFcAndTick((float)fVar3,uVar2);
  fVar3 = (float10)(**(code **)(*param_1 + 0x1c))();
  param_1[0x24] = (int)(float)fVar3;
  param_1[0x28] = 0;
  return;
}

