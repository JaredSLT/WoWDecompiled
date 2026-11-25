
void __fastcall FmodSound_ApplyV14PosThenLinkPair(undefined4 param_1,int *param_2)

{
  undefined1 local_10 [12];
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x14))(local_10);
    FmodSound_ApplyStored3DAttributes(local_10,0);
    FmodSound_LinkOrUnlinkStoredPair(*(undefined4 *)param_2[2],((undefined4 *)param_2[2])[1]);
    return;
  }
  FmodSound_LinkOrUnlinkStoredPair(0,0);
  return;
}

