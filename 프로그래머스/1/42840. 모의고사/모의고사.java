import java.util.Arrays;

class Solution {
    public int[] solution(int[] answers) {
        
        //정답수 배열
        int[] answer = new int[3]; 
        
        //찍는 방식에 대한 패턴 배열 생성
        int[] expect1 = new int[]{1, 2, 3, 4, 5};
        int[] expect2 = new int[]{2, 1, 2, 3, 2, 4, 2, 5};
        int[] expect3 = new int[]{3, 3, 1, 1, 2, 2, 4, 4, 5, 5};
        
        //정답을 순회하며 3명이 맞혔는지 확인
        for(int i = 0; i < answers.length; ++i){
            
            //기대배열에서의 각 인덱스 계산
            int answer1 = expect1[i % (expect1.length)];
            int answer2 = expect2[i % (expect2.length)];
            int answer3 = expect3[i % (expect3.length)];

            
            //맞혔는지 계산
            if(answer1==answers[i])
                ++answer[0];
            if(answer2==answers[i])
                ++answer[1];
            if(answer3==answers[i])
                ++answer[2];
            
        }
        
        // 최고 득점수
        int max= Math.max(answer[0], 
             Math.max(answer[1], answer[2]));

        //최고득점자 배열로 변경
        for(int i =0; i<3; ++i){
            if(max == answer[i]){
                answer[i] = (i+1);
            }
            else
                answer[i] = 0;
        }
        
        //배열 정리
        answer = Arrays.stream(answer)
                     .filter(x -> x != 0)
                     .toArray();

        return answer;
    }

    

}