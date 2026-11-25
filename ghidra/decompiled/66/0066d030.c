
void __fastcall
SSignature_MatchSpan(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  SSignature_AllocContext(param_6);
  Sha1_UpdateKeepBlockTail(param_2);
  SSignature_Matches(param_5);
  return;
}

