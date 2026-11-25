
void CGxDevice_ReleaseShaderIfLiveTwice(void)

{
  int iVar1;
  
  iVar1 = 2;
  do {
    CGxDevice_ReleaseShaderIfLive();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

