
void __fastcall XorBit0_ThenIncField4c_ReturnOff8(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(code *)PTR_FUN_0085f3fc)();
  *puVar1 = (*puVar1 ^ param_2) & 1 ^ *puVar1;
                    /* WARNING: Could not recover jumptable at 0x005bfc3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0085f400)();
  return;
}

