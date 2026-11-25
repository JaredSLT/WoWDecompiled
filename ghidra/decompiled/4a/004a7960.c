
void __fastcall WorldMap_ProjectCopiedCorpsePos(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [8];
  
  CopyCorpseMapPos_b4e31c(local_c);
  WorldMap_ProjectOverlayPoint(param_1,param_2);
  return;
}

