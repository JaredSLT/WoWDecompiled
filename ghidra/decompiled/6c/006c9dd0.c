
undefined1 __fastcall DispatchCharClass_LatinHangulCjkAscii(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 1) {
    uVar1 = ChatLanguage_IsLatinLetter();
    return uVar1;
  }
  if (param_2 == 2) {
    uVar1 = Scan_DAT_0086ca30_HangulMatch();
    return uVar1;
  }
  if (param_2 == 3) {
    uVar1 = thunk_Return1_If_Ushort_In_4e00_3400_or_f900();
    return uVar1;
  }
  if (param_2 == 4) {
    uVar1 = Return1_IfNotOutsideAsciiLetters();
    return uVar1;
  }
  return 0;
}

