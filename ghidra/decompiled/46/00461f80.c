
void FmodSound_FadeE04IfUnpackOk(void)

{
  char cVar1;
  undefined4 local_8;
  
  cVar1 = UnpackHighIndexAndLow16(&local_8);
  if (cVar1 != '\0') {
    FmodSound_ClearC00ByteThenFadeE04(local_8);
  }
  return;
}

