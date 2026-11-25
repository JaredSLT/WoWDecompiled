
void __fastcall HTEXTFONT_ReplaceSlotScaled(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if ((&DAT_0088562c)[param_1] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  fVar2 = (float10)scaleY(*(undefined4 *)(&DAT_0080258c + param_1 * 4));
  uVar1 = HTEXTFONT_find_or_insert((float)fVar2);
  (&DAT_0088562c)[param_1] = uVar1;
  return;
}

