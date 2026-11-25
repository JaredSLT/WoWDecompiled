
void CSimpleTop_DrainPendingThenClearNineStrata(undefined4 param_1,undefined4 param_2)

{
  CSimpleTop_FlushPendingAndRelinkStrata(param_2);
  CSimpleTop_FlushStrataLayersOrtho();
  return;
}

