
void CGxBuf_PushCaffbcFourTimes(void)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    CGxBuf_PushCaffbcIfFieldC();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

