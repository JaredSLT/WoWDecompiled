
/* re-world.md: Taxi arc length */

void __thiscall TaxiArcLength(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x1c))(param_2,param_3);
  TaxiArc_SampleIfSpanGt3();
  return;
}

