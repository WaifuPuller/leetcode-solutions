import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

class Solution {
    public List<String> removeSubfolders(String[] folder) {
        Arrays.sort(folder);
        List<String> answer = new ArrayList<>();
        for (String path : folder) {
            if (answer.isEmpty() || !path.startsWith(answer.get(answer.size() - 1) + "/"))
                answer.add(path);
        }
        return answer;
    }
}
