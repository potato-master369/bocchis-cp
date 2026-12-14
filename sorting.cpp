#include <bits/stdc++.h>
bool compare_difficulty(int X, int Y);

/*
ふわふわ満点　夢見がちな
今日を歩いていこう

キミの目線をまた追いかけていた
オレンジピール　溶け込んだフレーバー

ココロコトコト恋のマニュアルを見ても
どこかもやもやするの

もう
ミルクの足りないチョコレイト
キミはどうしてよそ見をするの？
知らない気持ちを数えたら
急に涙がでてきた

あのね
今日は減点　こっちを見て
君の隣にいたい

炭酸の抜けた　ソーダのような日々
そんな嬉しそうな　無邪気な顔
誰にも見せないで

ねえ
君のわがままに付き合えば
ずっと隣にいられるのかな
甘さひかえめのクランベリー
急に泣くからどうしよう

でもね
少し困ったフリするだけ
ずっと眺めていたい

赤い屋根の上は白く雪化粧
君の白い肌が少し赤くなる
こんな幸せごとミルクに溶かせば
軽いビターでちょうどいい

ミルクの足りないチョコレイト
言葉のつたないパティシエール
背伸びで届くふたりの距離
そんなレシピを書いていこうよ

誰かの隣にいるよりも
キミの隣にいたいのですよ
溶けだしそうなその言葉を
唇で鍵をかけた

あのね
ずっとずっと夢見がちな
今日を歩いていこう
*/
void sort_questions(int N, int Q, int A[]) {
	std::vector<int> sorted;
	sorted.reserve(N);
  for (int i = 1; i <= N; ++i) {
     auto pos = std::upper_bound(sorted.begin(), sorted.end(), i, [](int val, int elem) { return compare_difficulty(val, elem);});
     sorted.insert(pos, i);
  }
  for (int i = 0; i < N; ++i)
	  A[i] = sorted[i];
}
