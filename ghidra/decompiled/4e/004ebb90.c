
void __thiscall MinimapFrame_UpdateEdgeBlips(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  float10 fVar2;
  int local_8;
  
  iVar1 = 0;
  local_8 = 0x200;
  do {
    fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x24) + 0x1c))();
    MinimapFrame_ClipEdgeCircle(iVar1,*param_2,param_2[1],param_3,*(undefined4 *)(param_1 + 0x7c),(float)fVar2);
    iVar1 = iVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

