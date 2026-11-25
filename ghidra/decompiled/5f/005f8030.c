
void __thiscall GameObject_CreateWmoBranchFromModel(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  fVar1 = (float10)(**(code **)(*param_1 + 0x18))(0,0,param_2,param_3);
  fVar2 = (float)fVar1;
  GameObject_C_ModelFilename(fVar2);
  WorldObj_CreateBranchOnWmo(fVar2,uVar3,uVar4,param_2,param_3);
  return;
}

