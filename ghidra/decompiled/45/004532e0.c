
void __fastcall TaxiArc_SampleIfSpanGt3(int *param_1)

{
  float10 fVar1;
  
  if (3 < (uint)param_1[3]) {
    (**(code **)(*param_1 + 4))();
    fVar1 = (float10)(**(code **)*param_1)();
    param_1[1] = (int)(float)fVar1;
  }
  return;
}

