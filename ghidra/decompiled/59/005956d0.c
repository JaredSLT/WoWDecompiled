
void __fastcall CGxDevice_VtableBcClear3890(int param_1)

{
  if (*(int *)(param_1 + 0x3890) != 0) {
    CGxDevice_VtableBcIfPtr();
    *(undefined4 *)(param_1 + 0x3890) = 0;
  }
  return;
}

