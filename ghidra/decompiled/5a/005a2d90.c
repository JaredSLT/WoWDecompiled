
void __thiscall GfxObj_SetStageIf2f0AndIndexLt23c(int param_1,uint param_2,undefined4 param_3)

{
  if ((*(int *)(param_1 + 0x2f0) != 0) && (param_2 < *(uint *)(param_1 + 0x23c))) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x114))
              (*(int **)(param_1 + 0x38a8),param_2,8,param_3);
  }
  return;
}

