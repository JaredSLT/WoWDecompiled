
void __thiscall ChatBubbleFrame_BeginFadeOut(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 800) & 4) == 0) {
    if (param_2 != '\0') {
      *(uint *)(param_1 + 800) = *(uint *)(param_1 + 800) | 4;
    }
    if ((*(uint *)(param_1 + 800) & 2) == 0) {
      *(uint *)(param_1 + 800) = *(uint *)(param_1 + 800) & 0xfffffffe | 2;
      uVar1 = thunk_ServerLink_TruncTickOrTsc();
      *(undefined4 *)(param_1 + 0x33c) = uVar1;
    }
  }
  return;
}

