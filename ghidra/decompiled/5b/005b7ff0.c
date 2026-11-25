
void thunk_PassTruncTickOrTsc_ToFollower(void)

{
  undefined4 uVar1;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  Grunt_Sha1Rand12CopyZeroTail(uVar1);
  return;
}

