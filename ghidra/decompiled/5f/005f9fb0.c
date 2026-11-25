
float10 __fastcall ReturnFloatVia210V48Or110Plus30(int param_1)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x210) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005f9fbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x210) + 0x48))();
    return fVar1;
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x110) + 0x30);
}

