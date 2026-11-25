
void Store_Bool_0xed_When_Code_0x118_Matches(int param_1,int param_2)

{
  if (*(code **)(param_1 + 0x118) == Expat_InstallEncodingThenPrologProcessor) {
    *(bool *)(param_1 + 0xed) = param_2 != 0;
  }
  return;
}

