
void ChatMessagePtr_FreeArray(void)

{
  if (DAT_00b4fddc != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4fddc,s__PAD_0082ed50,0xfffffffe,0);
  }
  return;
}

