
void __fastcall Movement_C_ForEachStrategyV74(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (((DAT_00c4e4bc & 1) != 0) || (uVar1 = DAT_00c4e4bc, DAT_00c4e4bc == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(DAT_00c4e4b4 + 4 + uVar1)) {
    (**(code **)(**(int **)(uVar1 + 0x210) + 0x74))(param_1,param_2);
  }
  return;
}

